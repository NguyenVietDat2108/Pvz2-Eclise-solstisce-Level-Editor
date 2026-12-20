package androidx.fragment.app;
// SourceFile: FragmentStateManager.java from classes.dex
class FragmentStateManager {
    private static final java.lang.String TAG;
    private static final java.lang.String TARGET_REQUEST_CODE_STATE_TAG;
    private static final java.lang.String TARGET_STATE_TAG;
    private static final java.lang.String USER_VISIBLE_HINT_TAG;
    private static final java.lang.String VIEW_REGISTRY_STATE_TAG;
    private static final java.lang.String VIEW_STATE_TAG;
    private final androidx.fragment.app.FragmentLifecycleCallbacksDispatcher mDispatcher;
    private final androidx.fragment.app.Fragment mFragment;
    private int mFragmentManagerState;
    private final androidx.fragment.app.FragmentStore mFragmentStore;
    private boolean mMovingToState;

    <init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, androidx.fragment.app.Fragment):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, androidx.fragment.app.Fragment, androidx.fragment.app.FragmentState):void {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    <init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, java.lang.ClassLoader, androidx.fragment.app.FragmentFactory, androidx.fragment.app.FragmentState):void {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // const-string: "Instantiated fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.fragment.app.FragmentState.instantiate(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    private isFragmentViewChild(android.view.View):boolean {
        // registers=4, insnsUnits=28, instructions=17, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    private saveBasicState():android.os.Bundle {
        // registers=5, insnsUnits=101, instructions=47, tries=0
        // const-string: "android:view_state"
        // const-string: "android:view_registry_state"
        // const-string: "android:user_visible_hint"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.fragment.app.Fragment.performSaveInstanceState(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentSaveInstanceState(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: androidx.fragment.app.FragmentStateManager.saveViewState():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    activityCreated():void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "moveto ACTIVITY_CREATED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performActivityCreated(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentActivityCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
    }
    addViewToContainer():void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: androidx.fragment.app.FragmentStore.findFragmentIndexInContainer(androidx.fragment.app.Fragment):int
        // invoke: android.view.ViewGroup.addView(android.view.View, int):void
    }
    attach():void {
        // registers=7, insnsUnits=209, instructions=98, tries=0
        // const-string: "moveto ATTACHED: "
        // const-string: "FragmentManager"
        // const-string: " that does not belong to this FragmentManager!"
        // const-string: " declared target fragment "
        // const-string: "Fragment "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.getFragmentStateManager(java.lang.String):androidx.fragment.app.FragmentStateManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentStore.getFragmentStateManager(java.lang.String):androidx.fragment.app.FragmentStateManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPreAttached(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.Fragment.performAttach():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentAttached(androidx.fragment.app.Fragment, boolean):void
    }
    computeExpectedState():int {
        // registers=10, insnsUnits=247, instructions=130, tries=0
        // const-string: "computeExpectedState() of "
        // const-string: " for "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager$2->$SwitchMap$androidx$lifecycle$Lifecycle$State:int[]
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->ADDING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->REMOVING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mDeferStart:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.getAwaitingCompletionLifecycleImpact(androidx.fragment.app.FragmentStateManager):androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    create():void {
        // registers=5, insnsUnits=77, instructions=37, tries=0
        // const-string: "moveto CREATED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mIsCreated:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPreCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: androidx.fragment.app.Fragment.performCreate(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: androidx.fragment.app.Fragment.restoreChildFragmentState(android.os.Bundle):void
    }
    createView():void {
        // registers=8, insnsUnits=403, instructions=190, tries=1
        // const-string: "FragmentManager"
        // const-string: "moveto CREATE_VIEW: "
        // const-string: "unknown"
        // const-string: "No view found for id 0x"
        // const-string: " ("
        // const-string: ") for fragment "
        // const-string: "Cannot create fragment "
        // const-string: " for a container view with no id"
        // const-string: "requestFocus: Saved focused view "
        // const-string: " for Fragment "
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentContainerView
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentStateManager$1
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mRestored:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.R$id->fragment_container_view_tag:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater
        // invoke: androidx.fragment.app.FragmentManager.getContainer():androidx.fragment.app.FragmentContainer
        // invoke: androidx.fragment.app.FragmentContainer.onFindViewById(int):android.view.View
        // invoke: androidx.fragment.app.Fragment.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourceName(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onWrongFragmentContainer(androidx.fragment.app.Fragment, android.view.ViewGroup):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.performCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void
        // invoke: android.view.View.setSaveFromParentEnabled(boolean):void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentStateManager.addViewToContainer():void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.fragment.app.FragmentStateManager$1.<init>(androidx.fragment.app.FragmentStateManager, android.view.View):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: androidx.fragment.app.Fragment.performViewCreated():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewCreated(androidx.fragment.app.Fragment, android.view.View, android.os.Bundle, boolean):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getAlpha():float
        // invoke: androidx.fragment.app.Fragment.setPostOnViewCreatedAlpha(float):void
        // invoke: android.view.View.findFocus():android.view.View
        // invoke: androidx.fragment.app.Fragment.setFocusedView(android.view.View):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.View.setAlpha(float):void
    }
    destroy():void {
        // registers=7, insnsUnits=263, instructions=135, tries=0
        // const-string: "movefrom CREATED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: androidx.fragment.app.FragmentStore.setSavedState(java.lang.String, androidx.fragment.app.FragmentState):androidx.fragment.app.FragmentState
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.shouldDestroy(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.isCleared():boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.app.Activity.isChangingConfigurations():boolean
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.clearNonConfigState(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.performDestroy():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentDestroyed(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragmentStateManagers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentStore.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentStore.makeInactive(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentStore.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
    }
    destroyFragmentView():void {
        // registers=4, insnsUnits=92, instructions=44, tries=0
        // const-string: "movefrom CREATE_VIEW: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwnerLiveData:androidx.lifecycle.MutableLiveData
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.fragment.app.Fragment.performDestroyView():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewDestroyed(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.lifecycle.MutableLiveData.setValue(java.lang.Object):void
    }
    detach():void {
        // registers=6, insnsUnits=127, instructions=61, tries=0
        // const-string: "FragmentManager"
        // const-string: "movefrom ATTACHED: "
        // const-string: "initState called for fragment: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performDetach():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentDetached(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.shouldDestroy(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.initState():void
    }
    ensureInflatedView():void {
        // registers=6, insnsUnits=129, instructions=62, tries=0
        // const-string: "moveto CREATE_VIEW: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mPerformedCreateView:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.R$id->fragment_container_view_tag:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater
        // invoke: androidx.fragment.app.Fragment.performCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void
        // invoke: android.view.View.setSaveFromParentEnabled(boolean):void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.fragment.app.Fragment.performViewCreated():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewCreated(androidx.fragment.app.Fragment, android.view.View, android.os.Bundle, boolean):void
    }
    getFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
    }
    moveToExpectedState():void {
        // registers=9, insnsUnits=554, instructions=248, tries=1
        // const-string: "FragmentManager"
        // const-string: "Ignoring re-entrant call to moveToExpectedState() for "
        // const-string: "movefrom ACTIVITY_CREATED: "
        // const-string: "Cleaning up state of never attached fragment: "
        // const-string: "initState called for fragment: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mMovingToState:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStateManager.computeExpectedState():int
        // invoke: androidx.fragment.app.FragmentStateManager.resume():void
        // invoke: androidx.fragment.app.FragmentStateManager.start():void
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(int):androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueueAdd(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentStateManager.activityCreated():void
        // invoke: androidx.fragment.app.FragmentStateManager.ensureInflatedView():void
        // invoke: androidx.fragment.app.FragmentStateManager.createView():void
        // invoke: androidx.fragment.app.FragmentStateManager.create():void
        // invoke: androidx.fragment.app.FragmentStateManager.attach():void
        // invoke: androidx.fragment.app.FragmentStateManager.pause():void
        // invoke: androidx.fragment.app.FragmentStateManager.stop():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStateManager.saveState():void
        // invoke: androidx.fragment.app.FragmentStateManager.saveViewState():void
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueueRemove(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentStateManager.destroyFragmentView():void
        // invoke: androidx.fragment.app.FragmentStore.getSavedState(java.lang.String):androidx.fragment.app.FragmentState
        // invoke: androidx.fragment.app.FragmentStateManager.saveState():void
        // invoke: androidx.fragment.app.FragmentStateManager.destroy():void
        // invoke: androidx.fragment.app.FragmentStateManager.detach():void
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.clearNonConfigState(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentStore.makeInactive(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.initState():void
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueueHide(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueueShow(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentManager.invalidateMenuForFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.onHiddenChanged(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchOnHiddenChanged():void
    }
    pause():void {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "movefrom RESUMED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performPause():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPaused(androidx.fragment.app.Fragment, boolean):void
    }
    restoreState(java.lang.ClassLoader):void {
        // registers=5, insnsUnits=115, instructions=60, tries=0
        // const-string: "android:view_state"
        // const-string: "android:view_registry_state"
        // const-string: "android:target_state"
        // const-string: "android:target_req_state"
        // const-string: "android:user_visible_hint"
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedUserVisibleHint:java.lang.Boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedUserVisibleHint:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedUserVisibleHint:java.lang.Boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mDeferStart:boolean
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
    }
    resume():void {
        // registers=6, insnsUnits=149, instructions=69, tries=0
        // const-string: "FragmentManager"
        // const-string: "moveto RESUMED: "
        // const-string: "requestFocus: Restoring focused view "
        // const-string: " "
        // const-string: "succeeded"
        // const-string: "failed"
        // const-string: " on Fragment "
        // const-string: " resulting in focused view "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.getFocusedView():android.view.View
        // invoke: androidx.fragment.app.FragmentStateManager.isFragmentViewChild(android.view.View):boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.View.findFocus():android.view.View
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.setFocusedView(android.view.View):void
        // invoke: androidx.fragment.app.Fragment.performResume():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentResumed(androidx.fragment.app.Fragment, boolean):void
    }
    saveInstanceState():androidx.fragment.app.Fragment$SavedState {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.fragment.app.Fragment$SavedState
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: androidx.fragment.app.FragmentStateManager.saveBasicState():android.os.Bundle
        // invoke: androidx.fragment.app.Fragment$SavedState.<init>(android.os.Bundle):void
    }
    saveState():void {
        // registers=5, insnsUnits=86, instructions=42, tries=0
        // const-string: "android:target_state"
        // const-string: "android:target_req_state"
        // type-ref: androidx.fragment.app.FragmentState
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentState.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentStateManager.saveBasicState():android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.fragment.app.FragmentStore.setSavedState(java.lang.String, androidx.fragment.app.FragmentState):androidx.fragment.app.FragmentState
    }
    saveViewState():void {
        // registers=3, insnsUnits=95, instructions=44, tries=0
        // const-string: "Saving view state for fragment "
        // const-string: " with view "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.SparseArray
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.view.View.saveHierarchyState(android.util.SparseArray):void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.performSave(android.os.Bundle):void
        // invoke: android.os.Bundle.isEmpty():boolean
    }
    setFragmentManagerState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragmentManagerState:int
    }
    start():void {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "moveto STARTED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performStart():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentStarted(androidx.fragment.app.Fragment, boolean):void
    }
    stop():void {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "movefrom STARTED: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStateManager->mDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentStateManager->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.performStop():void
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentStopped(androidx.fragment.app.Fragment, boolean):void
    }
}
