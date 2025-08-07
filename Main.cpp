#include "Feeback.h"

for (int i = 0; i < Actors.size(); i++) {
        auto Actor = Actors[i];
           if (isObjectInvalid(Actor))
             continue;    
    if (Actor->IsA(ASTExtraGameStateBase::StaticClass())) {
            auto GameState = (ASTExtraGameStateBase *) Actor;
            if (Config.AutoFeedBack) DrawFeedBack(localPlayer, localController, GameState);
       }
    }
    
    ImGui::Checkbox("Feedback",&Config.AutoFeedBack);