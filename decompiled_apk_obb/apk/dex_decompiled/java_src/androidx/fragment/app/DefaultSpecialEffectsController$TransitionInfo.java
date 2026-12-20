package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$TransitionInfo extends androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo {
    private final boolean mOverlapAllowed;
    private final java.lang.Object mSharedElementTransition;
    private final java.lang.Object mTransition;

    <init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal, boolean, boolean):void {
        // registers=6, insnsUnits=108, instructions=58, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mOverlapAllowed:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mOverlapAllowed:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo.<init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getReenterTransition():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getEnterTransition():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getAllowReturnTransitionOverlap():boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getAllowEnterTransitionOverlap():boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getReturnTransition():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getExitTransition():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementReturnTransition():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementEnterTransition():java.lang.Object
    }
    private getHandlingImpl(java.lang.Object):androidx.fragment.app.FragmentTransitionImpl {
        // registers=5, insnsUnits=78, instructions=38, tries=0
        // const-string: "Transition "
        // const-string: " for fragment "
        // const-string: " is not a valid framework Transition or AndroidX Transition"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentTransition->PLATFORM_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->PLATFORM_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->PLATFORM_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->SUPPORT_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->SUPPORT_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->SUPPORT_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // invoke: androidx.fragment.app.FragmentTransitionImpl.canHandle(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentTransitionImpl.canHandle(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    getHandlingImpl():androidx.fragment.app.FragmentTransitionImpl {
        // registers=4, insnsUnits=75, instructions=36, tries=0
        // const-string: "Mixing framework transitions and AndroidX transitions is not allowed. Fragment "
        // const-string: " returned Transition "
        // const-string: " which uses a different Transition  type than its shared element transition "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mTransition:java.lang.Object
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getHandlingImpl(java.lang.Object):androidx.fragment.app.FragmentTransitionImpl
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getHandlingImpl(java.lang.Object):androidx.fragment.app.FragmentTransitionImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getSharedElementTransition():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
    }
    getTransition():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mTransition:java.lang.Object
    }
    public hasSharedElementTransition():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mSharedElementTransition:java.lang.Object
    }
    isOverlapAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo->mOverlapAllowed:boolean
    }
}
