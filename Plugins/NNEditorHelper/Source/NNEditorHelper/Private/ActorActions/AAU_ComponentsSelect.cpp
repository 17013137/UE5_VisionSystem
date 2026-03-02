#include "ActorActions/AAU_ComponentsSelect.h"
#include "Editor.h"
#include "Engine/Selection.h"

void UAAU_ComponentsSelect::SelectAllComponents(const TArray<TSubclassOf<UActorComponent>>& _SelectClass)
{
    USelection* actorSelection = GEditor->GetSelectedActors();
    AActor* selectedActor = Cast<AActor>(actorSelection->GetSelectedObject(0));
    if (!selectedActor) return;

    USelection* componentSelection = GEditor->GetSelectedComponents();

    componentSelection->BeginBatchSelectOperation();
    // 기존 선택 해제
    componentSelection->DeselectAll();

    for (auto selectClass : _SelectClass)
    {
        TArray<UActorComponent*> targetComps{};
        selectedActor->GetComponents(selectClass, targetComps);

        for (auto comp : targetComps)
        {
            componentSelection->Select(comp);
        }
    }

    componentSelection->EndBatchSelectOperation();

    GEditor->NoteSelectionChange();
}