package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$SpecialEffectsInfo {
    private final androidx.fragment.app.SpecialEffectsController$Operation mOperation;
    private final androidx.core.os.CancellationSignal mSignal;

    <init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mOperation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mSignal:androidx.core.os.CancellationSignal
        // invoke: java.lang.Object.<init>():void
    }
    completeSpecialEffect():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mOperation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mSignal:androidx.core.os.CancellationSignal
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.completeSpecialEffect(androidx.core.os.CancellationSignal):void
    }
    getOperation():androidx.fragment.app.SpecialEffectsController$Operation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mOperation:androidx.fragment.app.SpecialEffectsController$Operation
    }
    getSignal():androidx.core.os.CancellationSignal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mSignal:androidx.core.os.CancellationSignal
    }
    isVisibilityUnchanged():boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mOperation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo->mOperation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(android.view.View):androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
    }
}
