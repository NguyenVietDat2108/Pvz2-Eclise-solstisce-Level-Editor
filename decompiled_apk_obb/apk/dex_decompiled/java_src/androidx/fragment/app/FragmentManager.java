package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
public abstract class FragmentManager implements androidx.fragment.app.FragmentResultOwner {
    private static boolean DEBUG;
    private static final java.lang.String EXTRA_CREATED_FILLIN_INTENT;
    public static final int POP_BACK_STACK_INCLUSIVE;
    static final java.lang.String SAVED_STATE_TAG;
    public static final java.lang.String TAG;
    java.util.ArrayList mBackStack;
    private java.util.ArrayList mBackStackChangeListeners;
    private final java.util.concurrent.atomic.AtomicInteger mBackStackIndex;
    private final java.util.Map mBackStackStates;
    private androidx.fragment.app.FragmentContainer mContainer;
    private java.util.ArrayList mCreatedMenus;
    int mCurState;
    private androidx.fragment.app.SpecialEffectsControllerFactory mDefaultSpecialEffectsControllerFactory;
    private boolean mDestroyed;
    private java.lang.Runnable mExecCommit;
    private boolean mExecutingActions;
    private androidx.fragment.app.FragmentFactory mFragmentFactory;
    private final androidx.fragment.app.FragmentStore mFragmentStore;
    private boolean mHavePendingDeferredStart;
    private androidx.fragment.app.FragmentHostCallback mHost;
    private androidx.fragment.app.FragmentFactory mHostFragmentFactory;
    java.util.ArrayDeque mLaunchedFragments;
    private final androidx.fragment.app.FragmentLayoutInflaterFactory mLayoutInflaterFactory;
    private final androidx.fragment.app.FragmentLifecycleCallbacksDispatcher mLifecycleCallbacksDispatcher;
    private boolean mNeedMenuInvalidate;
    private androidx.fragment.app.FragmentManagerViewModel mNonConfig;
    private final java.util.concurrent.CopyOnWriteArrayList mOnAttachListeners;
    private final androidx.activity.OnBackPressedCallback mOnBackPressedCallback;
    private androidx.activity.OnBackPressedDispatcher mOnBackPressedDispatcher;
    private androidx.fragment.app.Fragment mParent;
    private final java.util.ArrayList mPendingActions;
    androidx.fragment.app.Fragment mPrimaryNav;
    private androidx.activity.result.ActivityResultLauncher mRequestPermissions;
    private final java.util.Map mResultListeners;
    private final java.util.Map mResults;
    private androidx.fragment.app.SpecialEffectsControllerFactory mSpecialEffectsControllerFactory;
    private androidx.activity.result.ActivityResultLauncher mStartActivityForResult;
    private androidx.activity.result.ActivityResultLauncher mStartIntentSenderForResult;
    private boolean mStateSaved;
    private boolean mStopped;
    private androidx.fragment.app.strictmode.FragmentStrictMode$Policy mStrictModePolicy;
    private java.util.ArrayList mTmpAddedFragments;
    private java.util.ArrayList mTmpIsPop;
    private java.util.ArrayList mTmpRecords;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=3, insnsUnits=123, instructions=56, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.FragmentStore
        // type-ref: androidx.fragment.app.FragmentLayoutInflaterFactory
        // type-ref: androidx.fragment.app.FragmentManager$1
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: androidx.fragment.app.FragmentManager$2
        // type-ref: androidx.fragment.app.FragmentManager$3
        // type-ref: java.util.ArrayDeque
        // type-ref: androidx.fragment.app.FragmentManager$4
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mLayoutInflaterFactory:androidx.fragment.app.FragmentLayoutInflaterFactory
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackIndex:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManager->mResultListeners:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mOnAttachListeners:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentManager->mHostFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentManager->mSpecialEffectsControllerFactory:androidx.fragment.app.SpecialEffectsControllerFactory
        // field-ref: androidx.fragment.app.FragmentManager->mDefaultSpecialEffectsControllerFactory:androidx.fragment.app.SpecialEffectsControllerFactory
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager->mExecCommit:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.fragment.app.FragmentStore.<init>():void
        // invoke: androidx.fragment.app.FragmentLayoutInflaterFactory.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.fragment.app.FragmentManager$1.<init>(androidx.fragment.app.FragmentManager, boolean):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: androidx.fragment.app.FragmentManager$2.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.fragment.app.FragmentManager$3.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: androidx.fragment.app.FragmentManager$4.<init>(androidx.fragment.app.FragmentManager):void
    }
    static access$000(androidx.fragment.app.FragmentManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
    }
    static access$100(androidx.fragment.app.FragmentManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mResultListeners:java.util.Map
    }
    static access$200(androidx.fragment.app.FragmentManager):androidx.fragment.app.FragmentStore {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
    }
    private checkStateLoss():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Can not perform this action after onSaveInstanceState"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.fragment.app.FragmentManager.isStateSaved():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private cleanupExec():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
    }
    private clearBackStackStateViewModels():void {
        // registers=5, insnsUnits=92, instructions=48, tries=0
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: androidx.fragment.app.BackStackState
        // type-ref: java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.isCleared():boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.app.Activity.isChangingConfigurations():boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStore.getNonConfig():androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.clearNonConfigState(java.lang.String):void
    }
    private collectAllSpecialEffectsController():java.util.Set {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.util.HashSet
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragmentStateManagers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.getSpecialEffectsControllerFactory():androidx.fragment.app.SpecialEffectsControllerFactory
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.SpecialEffectsControllerFactory):androidx.fragment.app.SpecialEffectsController
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private collectChangedControllers(java.util.ArrayList, int, int):java.util.Set {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // type-ref: java.util.HashSet
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private dispatchParentPrimaryNavigationFragmentChanged(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.performPrimaryNavigationFragmentChanged():void
    }
    private dispatchStateChange(int):void {
        // registers=5, insnsUnits=48, instructions=26, tries=1
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // invoke: androidx.fragment.app.FragmentStore.dispatchStateChange(int):void
        // invoke: androidx.fragment.app.FragmentManager.moveToState(int, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.collectAllSpecialEffectsController():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController.forceCompleteAllOperations():void
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
    }
    private doPendingDeferredStart():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mHavePendingDeferredStart:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHavePendingDeferredStart:boolean
        // invoke: androidx.fragment.app.FragmentManager.startPendingDeferredFragments():void
    }
    public static enableDebugLogging(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->DEBUG:boolean
    }
    private endAnimatingAwayFragments():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.FragmentManager.collectAllSpecialEffectsController():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController.forceCompleteAllOperations():void
    }
    private ensureExecReady(boolean):void {
        // registers=4, insnsUnits=84, instructions=41, tries=0
        // const-string: "FragmentManager has been destroyed"
        // const-string: "FragmentManager has not been attached to a host."
        // const-string: "Must be called from main thread of fragment host"
        // const-string: "FragmentManager is already executing transactions"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: androidx.fragment.app.FragmentManager.checkStateLoss():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static executeOps(java.util.ArrayList, java.util.ArrayList, int, int):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.Boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.fragment.app.BackStackRecord.bumpBackStackNesting(int):void
        // invoke: androidx.fragment.app.BackStackRecord.executePopOps():void
        // invoke: androidx.fragment.app.BackStackRecord.bumpBackStackNesting(int):void
        // invoke: androidx.fragment.app.BackStackRecord.executeOps():void
    }
    private executeOpsTogether(java.util.ArrayList, java.util.ArrayList, int, int):void {
        // registers=13, insnsUnits=311, instructions=160, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.Boolean
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.Boolean
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.Boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpAddedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentManager.getPrimaryNavigationFragment():androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.fragment.app.BackStackRecord.expandOps(java.util.ArrayList, androidx.fragment.app.Fragment):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.BackStackRecord.trackAddedFragmentsInPop(java.util.ArrayList, androidx.fragment.app.Fragment):androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStore.makeActive(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentManager.executeOps(java.util.ArrayList, java.util.ArrayList, int, int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentManager.moveToState(int, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.collectChangedControllers(java.util.ArrayList, int, int):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController.updateOperationDirection(boolean):void
        // invoke: androidx.fragment.app.SpecialEffectsController.markPostponedState():void
        // invoke: androidx.fragment.app.SpecialEffectsController.executePendingOperations():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.fragment.app.BackStackRecord.runOnCommitRunnables():void
        // invoke: androidx.fragment.app.FragmentManager.reportBackStackChanged():void
    }
    private findBackStackIndex(java.lang.String, int, boolean):int {
        // registers=8, insnsUnits=124, instructions=68, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.BackStackRecord
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecord.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecord.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
    }
    public static findFragment(android.view.View):androidx.fragment.app.Fragment {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "View "
        // const-string: " does not have a Fragment set"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager.findViewFragment(android.view.View):androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static findFragmentManager(android.view.View):androidx.fragment.app.FragmentManager {
        // registers=5, insnsUnits=114, instructions=56, tries=0
        // const-string: "The Fragment "
        // const-string: " that owns View "
        // const-string: " has already been destroyed. Nested fragments should always use the child FragmentManager."
        // const-string: "View "
        // const-string: " is not within a subclass of FragmentActivity."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.ContextWrapper
        // type-ref: androidx.fragment.app.FragmentActivity
        // type-ref: androidx.fragment.app.FragmentActivity
        // type-ref: android.content.ContextWrapper
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager.findViewFragment(android.view.View):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.getChildFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static findViewFragment(android.view.View):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: androidx.fragment.app.FragmentManager.getViewFragment(android.view.View):androidx.fragment.app.Fragment
        // invoke: android.view.View.getParent():android.view.ViewParent
    }
    private forcePostponedTransactions():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.FragmentManager.collectAllSpecialEffectsController():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController.forcePostponedExecutePendingOperations():void
    }
    private generateOpsForPendingActions(java.util.ArrayList, java.util.ArrayList):boolean {
        // registers=8, insnsUnits=80, instructions=46, tries=3
        // type-ref: androidx.fragment.app.FragmentManager$OpGenerator
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mExecCommit:java.lang.Runnable
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mExecCommit:java.lang.Runnable
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$OpGenerator.generateOps(java.util.ArrayList, java.util.ArrayList):boolean
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    private getChildNonConfig(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentManagerViewModel {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getChildNonConfig(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentManagerViewModel
    }
    private getFragmentContainer(androidx.fragment.app.Fragment):android.view.ViewGroup {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // invoke: androidx.fragment.app.FragmentContainer.onHasView():boolean
        // invoke: androidx.fragment.app.FragmentContainer.onFindViewById(int):android.view.View
    }
    static getViewFragment(android.view.View):androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.R$id->fragment_container_view_tag:int
        // invoke: android.view.View.getTag(int):java.lang.Object
    }
    public static isLoggingEnabled(int):boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // const-string: "FragmentManager"
        // field-ref: androidx.fragment.app.FragmentManager->DEBUG:boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    private isMenuAvailable(androidx.fragment.app.Fragment):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.checkForMenus():boolean
    }
    private popBackStackImmediate(java.lang.String, int, int):boolean {
        // registers=12, insnsUnits=71, instructions=37, tries=1
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.FragmentManager.ensureExecReady(boolean):void
        // invoke: androidx.fragment.app.Fragment.getChildFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate():boolean
        // invoke: androidx.fragment.app.FragmentManager.popBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String, int, int):boolean
        // invoke: androidx.fragment.app.FragmentManager.removeRedundantOperationsAndExecute(java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
        // invoke: androidx.fragment.app.FragmentManager.doPendingDeferredStart():void
        // invoke: androidx.fragment.app.FragmentStore.burpActive():void
    }
    private removeRedundantOperationsAndExecute(java.util.ArrayList, java.util.ArrayList):void {
        // registers=7, insnsUnits=105, instructions=55, tries=0
        // const-string: "Internal error with the back stack records"
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.executeOpsTogether(java.util.ArrayList, java.util.ArrayList, int, int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.executeOpsTogether(java.util.ArrayList, java.util.ArrayList, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.executeOpsTogether(java.util.ArrayList, java.util.ArrayList, int, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private reportBackStackChanged():void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$OnBackStackChangedListener
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$OnBackStackChangedListener.onBackStackChanged():void
    }
    static reverseTransit(int):int {
        // registers=6, insnsUnits=34, instructions=20, tries=0
    }
    private setVisibleRemovingFragment(androidx.fragment.app.Fragment):void {
        // registers=5, insnsUnits=56, instructions=29, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.R$id->visible_removing_fragment_view_tag:int
        // field-ref: androidx.fragment.R$id->visible_removing_fragment_view_tag:int
        // field-ref: androidx.fragment.R$id->visible_removing_fragment_view_tag:int
        // invoke: androidx.fragment.app.FragmentManager.getFragmentContainer(androidx.fragment.app.Fragment):android.view.ViewGroup
        // invoke: androidx.fragment.app.Fragment.getEnterAnim():int
        // invoke: androidx.fragment.app.Fragment.getExitAnim():int
        // invoke: androidx.fragment.app.Fragment.getPopEnterAnim():int
        // invoke: androidx.fragment.app.Fragment.getPopExitAnim():int
        // invoke: android.view.ViewGroup.getTag(int):java.lang.Object
        // invoke: android.view.ViewGroup.setTag(int, java.lang.Object):void
        // invoke: android.view.ViewGroup.getTag(int):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getPopDirection():boolean
        // invoke: androidx.fragment.app.Fragment.setPopDirection(boolean):void
    }
    private startPendingDeferredFragments():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragmentStateManagers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.performPendingDeferredStart(androidx.fragment.app.FragmentStateManager):void
    }
    private throwException(java.lang.RuntimeException):void {
        // registers=9, insnsUnits=56, instructions=28, tries=2
        // const-string: "FragmentManager"
        // const-string: "Activity state:"
        // const-string: "Failed dumping state"
        // const-string: "  "
        // type-ref: androidx.fragment.app.LogWriter
        // type-ref: java.io.PrintWriter
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: java.lang.RuntimeException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.LogWriter.<init>(java.lang.String):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: androidx.fragment.app.FragmentHostCallback.onDump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.fragment.app.FragmentManager.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private updateOnBackPressedCallbackEnabled():void {
        // registers=4, insnsUnits=45, instructions=27, tries=2
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.activity.OnBackPressedCallback.setEnabled(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.getBackStackEntryCount():int
        // invoke: androidx.fragment.app.FragmentManager.isPrimaryNavigation(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.activity.OnBackPressedCallback.setEnabled(boolean):void
    }
    addBackStackState(androidx.fragment.app.BackStackRecord):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    addFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager {
        // registers=5, insnsUnits=77, instructions=37, tries=0
        // const-string: "add: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mPreviousWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mPreviousWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onFragmentReuse(androidx.fragment.app.Fragment, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStore.makeActive(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentStore.addFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
    }
    public addFragmentOnAttachListener(androidx.fragment.app.FragmentOnAttachListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mOnAttachListeners:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public addOnBackStackChangedListener(androidx.fragment.app.FragmentManager$OnBackStackChangedListener):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    addRetainedFragment(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.addRetainedFragment(androidx.fragment.app.Fragment):void
    }
    allocBackStackIndex():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackIndex:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
    }
    attachController(androidx.fragment.app.FragmentHostCallback, androidx.fragment.app.FragmentContainer, androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=309, instructions=143, tries=0
        // const-string: "android:support:fragments"
        // const-string: ":"
        // const-string: ""
        // const-string: "FragmentManager:"
        // const-string: "StartActivityForResult"
        // const-string: "StartIntentSenderForResult"
        // const-string: "RequestPermissions"
        // const-string: "Already attached"
        // type-ref: androidx.fragment.app.FragmentManager$6
        // type-ref: androidx.fragment.app.FragmentOnAttachListener
        // type-ref: androidx.fragment.app.FragmentOnAttachListener
        // type-ref: androidx.activity.OnBackPressedDispatcherOwner
        // type-ref: androidx.activity.OnBackPressedDispatcherOwner
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: androidx.savedstate.SavedStateRegistryOwner
        // type-ref: androidx.savedstate.SavedStateRegistryOwner
        // type-ref: androidx.fragment.app.-$$Lambda$FragmentManager$XfPeDpLzKWrJr916TDyhue4S3eM
        // type-ref: androidx.activity.result.ActivityResultRegistryOwner
        // type-ref: androidx.activity.result.ActivityResultRegistryOwner
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult
        // type-ref: androidx.fragment.app.FragmentManager$7
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentManager$FragmentIntentSenderContract
        // type-ref: androidx.fragment.app.FragmentManager$8
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions
        // type-ref: androidx.fragment.app.FragmentManager$9
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mStartActivityForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mStartIntentSenderForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mRequestPermissions:androidx.activity.result.ActivityResultLauncher
        // invoke: androidx.fragment.app.FragmentManager$6.<init>(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.addFragmentOnAttachListener(androidx.fragment.app.FragmentOnAttachListener):void
        // invoke: androidx.fragment.app.FragmentManager.addFragmentOnAttachListener(androidx.fragment.app.FragmentOnAttachListener):void
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
        // invoke: androidx.activity.OnBackPressedDispatcherOwner.getOnBackPressedDispatcher():androidx.activity.OnBackPressedDispatcher
        // invoke: androidx.activity.OnBackPressedDispatcher.addCallback(androidx.lifecycle.LifecycleOwner, androidx.activity.OnBackPressedCallback):void
        // invoke: androidx.fragment.app.FragmentManager.getChildNonConfig(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.lifecycle.ViewModelStoreOwner.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getInstance(androidx.lifecycle.ViewModelStore):androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.<init>(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.isStateSaved():boolean
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentStore.setNonConfig(androidx.fragment.app.FragmentManagerViewModel):void
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.fragment.app.-$$Lambda$FragmentManager$XfPeDpLzKWrJr916TDyhue4S3eM.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.savedstate.SavedStateRegistry.registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void
        // invoke: androidx.savedstate.SavedStateRegistry.consumeRestoredStateForKey(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.fragment.app.FragmentManager.restoreSaveStateInternal(android.os.Parcelable):void
        // invoke: androidx.activity.result.ActivityResultRegistryOwner.getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult.<init>():void
        // invoke: androidx.fragment.app.FragmentManager$7.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.activity.result.ActivityResultRegistry.register(java.lang.String, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentManager$FragmentIntentSenderContract.<init>():void
        // invoke: androidx.fragment.app.FragmentManager$8.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.activity.result.ActivityResultRegistry.register(java.lang.String, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.<init>():void
        // invoke: androidx.fragment.app.FragmentManager$9.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.activity.result.ActivityResultRegistry.register(java.lang.String, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    attachFragment(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=81, instructions=38, tries=0
        // const-string: "FragmentManager"
        // const-string: "attach: "
        // const-string: "add from attach: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.addFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
    }
    public beginTransaction():androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // invoke: androidx.fragment.app.BackStackRecord.<init>(androidx.fragment.app.FragmentManager):void
    }
    checkForMenus():boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
    }
    public clearBackStack(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$ClearBackStackState
        // invoke: androidx.fragment.app.FragmentManager$ClearBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    clearBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String):boolean {
        // registers=10, insnsUnits=19, instructions=14, tries=0
        // invoke: androidx.fragment.app.FragmentManager.restoreBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String):boolean
        // invoke: androidx.fragment.app.FragmentManager.popBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String, int, int):boolean
    }
    public final clearFragmentResult(java.lang.String):void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Clearing fragment result with key "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public final clearFragmentResultListener(java.lang.String):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "Clearing FragmentResultListener for key "
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mResultListeners:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener.removeObserver():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // invoke: androidx.fragment.app.FragmentStore.getFragmentStateManager(java.lang.String):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStateManager.<init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentStateManager.restoreState(java.lang.ClassLoader):void
        // invoke: androidx.fragment.app.FragmentStateManager.setFragmentManagerState(int):void
    }
    detachFragment(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=83, instructions=38, tries=0
        // const-string: "FragmentManager"
        // const-string: "detach: "
        // const-string: "remove from detach: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.removeFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.FragmentManager.setVisibleRemovingFragment(androidx.fragment.app.Fragment):void
    }
    dispatchActivityCreated():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchAttach():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchConfigurationChanged(android.content.res.Configuration):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performConfigurationChanged(android.content.res.Configuration):void
    }
    dispatchContextItemSelected(android.view.MenuItem):boolean {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performContextItemSelected(android.view.MenuItem):boolean
    }
    dispatchCreate():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean {
        // registers=10, insnsUnits=94, instructions=50, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isParentMenuVisible(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.Fragment.performCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.onDestroyOptionsMenu():void
    }
    dispatchDestroy():void {
        // registers=3, insnsUnits=52, instructions=24, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mStartActivityForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mStartIntentSenderForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mRequestPermissions:androidx.activity.result.ActivityResultLauncher
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.FragmentManager.endAnimatingAwayFragments():void
        // invoke: androidx.fragment.app.FragmentManager.clearBackStackStateViewModels():void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
        // invoke: androidx.activity.OnBackPressedCallback.remove():void
        // invoke: androidx.activity.result.ActivityResultLauncher.unregister():void
        // invoke: androidx.activity.result.ActivityResultLauncher.unregister():void
        // invoke: androidx.activity.result.ActivityResultLauncher.unregister():void
    }
    dispatchDestroyView():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchLowMemory():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performLowMemory():void
    }
    dispatchMultiWindowModeChanged(boolean):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performMultiWindowModeChanged(boolean):void
    }
    dispatchOnAttachFragment(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.fragment.app.FragmentOnAttachListener
        // field-ref: androidx.fragment.app.FragmentManager->mOnAttachListeners:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentOnAttachListener.onAttachFragment(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnHiddenChanged():void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
        // invoke: androidx.fragment.app.Fragment.onHiddenChanged(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchOnHiddenChanged():void
    }
    dispatchOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performOptionsItemSelected(android.view.MenuItem):boolean
    }
    dispatchOptionsMenuClosed(android.view.Menu):void {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performOptionsMenuClosed(android.view.Menu):void
    }
    dispatchPause():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchPictureInPictureModeChanged(boolean):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.performPictureInPictureModeChanged(boolean):void
    }
    dispatchPrepareOptionsMenu(android.view.Menu):boolean {
        // registers=7, insnsUnits=46, instructions=26, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isParentMenuVisible(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.Fragment.performPrepareOptionsMenu(android.view.Menu):boolean
    }
    dispatchPrimaryNavigationFragmentChanged():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
        // invoke: androidx.fragment.app.FragmentManager.dispatchParentPrimaryNavigationFragmentChanged(androidx.fragment.app.Fragment):void
    }
    dispatchResume():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchStart():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchStop():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    dispatchViewCreated():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager.dispatchStateChange(int):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=9, insnsUnits=334, instructions=147, tries=2
        // const-string: "    "
        // const-string: "Fragments Created Menus:"
        // const-string: "  #"
        // const-string: ": "
        // const-string: "Back Stack:"
        // const-string: "  #"
        // const-string: ": "
        // const-string: "Back Stack Index: "
        // const-string: "Pending Actions:"
        // const-string: "  #"
        // const-string: ": "
        // const-string: "FragmentManager misc state:"
        // const-string: "  mHost="
        // const-string: "  mContainer="
        // const-string: "  mParent="
        // const-string: "  mCurState="
        // const-string: " mStateSaved="
        // const-string: " mStopped="
        // const-string: " mDestroyed="
        // const-string: "  mNeedMenuInvalidate="
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentManager$OpGenerator
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mCreatedMenus:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackIndex:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentStore.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.BackStackRecord.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: androidx.fragment.app.BackStackRecord.dump(java.lang.String, java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
    }
    enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void {
        // registers=5, insnsUnits=61, instructions=33, tries=1
        // const-string: "FragmentManager has been destroyed"
        // const-string: "FragmentManager has not been attached to a host."
        // const-string: "Activity has been destroyed"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.checkStateLoss():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.scheduleCommit():void
    }
    execPendingActions(boolean):boolean {
        // registers=5, insnsUnits=46, instructions=23, tries=1
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentManager.ensureExecReady(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.generateOpsForPendingActions(java.util.ArrayList, java.util.ArrayList):boolean
        // invoke: androidx.fragment.app.FragmentManager.removeRedundantOperationsAndExecute(java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
        // invoke: androidx.fragment.app.FragmentManager.doPendingDeferredStart():void
        // invoke: androidx.fragment.app.FragmentStore.burpActive():void
    }
    execSingleAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void {
        // registers=4, insnsUnits=55, instructions=27, tries=1
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mTmpRecords:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mTmpIsPop:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentManager.ensureExecReady(boolean):void
        // invoke: androidx.fragment.app.FragmentManager$OpGenerator.generateOps(java.util.ArrayList, java.util.ArrayList):boolean
        // invoke: androidx.fragment.app.FragmentManager.removeRedundantOperationsAndExecute(java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.cleanupExec():void
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
        // invoke: androidx.fragment.app.FragmentManager.doPendingDeferredStart():void
        // invoke: androidx.fragment.app.FragmentStore.burpActive():void
    }
    public executePendingTransactions():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.FragmentManager.forcePostponedTransactions():void
    }
    findActiveFragment(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
    }
    public findFragmentById(int):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.findFragmentById(int):androidx.fragment.app.Fragment
    }
    public findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
    }
    findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
    }
    getActiveFragmentCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragmentCount():int
    }
    getActiveFragments():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragments():java.util.List
    }
    public getBackStackEntryAt(int):androidx.fragment.app.FragmentManager$BackStackEntry {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$BackStackEntry
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getBackStackEntryCount():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    getContainer():androidx.fragment.app.FragmentContainer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mContainer:androidx.fragment.app.FragmentContainer
    }
    public getFragment(android.os.Bundle, java.lang.String):androidx.fragment.app.Fragment {
        // registers=7, insnsUnits=48, instructions=22, tries=0
        // const-string: "Fragment no longer exists for key "
        // const-string: ": unique id "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
    }
    public getFragmentFactory():androidx.fragment.app.FragmentFactory {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mHostFragmentFactory:androidx.fragment.app.FragmentFactory
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
    }
    getFragmentStore():androidx.fragment.app.FragmentStore {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
    }
    public getFragments():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
    }
    public getHost():androidx.fragment.app.FragmentHostCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
    }
    getLayoutInflaterFactory():android.view.LayoutInflater$Factory2 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mLayoutInflaterFactory:androidx.fragment.app.FragmentLayoutInflaterFactory
    }
    getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
    }
    getParent():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
    }
    public getPrimaryNavigationFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
    }
    getSpecialEffectsControllerFactory():androidx.fragment.app.SpecialEffectsControllerFactory {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mSpecialEffectsControllerFactory:androidx.fragment.app.SpecialEffectsControllerFactory
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mDefaultSpecialEffectsControllerFactory:androidx.fragment.app.SpecialEffectsControllerFactory
        // invoke: androidx.fragment.app.FragmentManager.getSpecialEffectsControllerFactory():androidx.fragment.app.SpecialEffectsControllerFactory
    }
    public getStrictModePolicy():androidx.fragment.app.strictmode.FragmentStrictMode$Policy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStrictModePolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
    }
    getViewModelStore(androidx.fragment.app.Fragment):androidx.lifecycle.ViewModelStore {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getViewModelStore(androidx.fragment.app.Fragment):androidx.lifecycle.ViewModelStore
    }
    handleOnBackPressed():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.fragment.app.FragmentManager->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.activity.OnBackPressedCallback.isEnabled():boolean
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate():boolean
        // invoke: androidx.activity.OnBackPressedDispatcher.onBackPressed():void
    }
    hideFragment(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // const-string: "hide: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.setVisibleRemovingFragment(androidx.fragment.app.Fragment):void
    }
    invalidateMenuForFragment(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
    }
    public isDestroyed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mDestroyed:boolean
    }
    isParentHidden(androidx.fragment.app.Fragment):boolean {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
    }
    isParentMenuVisible(androidx.fragment.app.Fragment):boolean {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: androidx.fragment.app.Fragment.isMenuVisible():boolean
    }
    isPrimaryNavigation(androidx.fragment.app.Fragment):boolean {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.getPrimaryNavigationFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.isPrimaryNavigation(androidx.fragment.app.Fragment):boolean
    }
    isStateAtLeast(int):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
    }
    public isStateSaved():boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
    }
    public lambda$attachController$0$FragmentManager():android.os.Bundle {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "android:support:fragments"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.fragment.app.FragmentManager.saveAllStateInternal():android.os.Parcelable
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    launchRequestPermissions(androidx.fragment.app.Fragment, java.lang.String[], int):void {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo
        // field-ref: androidx.fragment.app.FragmentManager->mRequestPermissions:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager->mRequestPermissions:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo.<init>(java.lang.String, int):void
        // invoke: java.util.ArrayDeque.addLast(java.lang.Object):void
        // invoke: androidx.activity.result.ActivityResultLauncher.launch(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentHostCallback.onRequestPermissionsFromFragment(androidx.fragment.app.Fragment, java.lang.String[], int):void
    }
    launchStartActivityForResult(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void {
        // registers=6, insnsUnits=37, instructions=17, tries=0
        // const-string: "androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE"
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo
        // field-ref: androidx.fragment.app.FragmentManager->mStartActivityForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager->mStartActivityForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo.<init>(java.lang.String, int):void
        // invoke: java.util.ArrayDeque.addLast(java.lang.Object):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: androidx.activity.result.ActivityResultLauncher.launch(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentHostCallback.onStartActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void
    }
    launchStartIntentSenderForResult(androidx.fragment.app.Fragment, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=20, insnsUnits=173, instructions=85, tries=0
        // const-string: "FragmentManager"
        // const-string: "androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE"
        // const-string: "ActivityOptions "
        // const-string: " were added to fillInIntent "
        // const-string: " for fragment "
        // const-string: "androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE"
        // const-string: "Fragment "
        // const-string: "is launching an IntentSender for result "
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.activity.result.IntentSenderRequest$Builder
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mStartIntentSenderForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager->mStartIntentSenderForResult:androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.<init>(android.content.IntentSender):void
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.setFillInIntent(android.content.Intent):androidx.activity.result.IntentSenderRequest$Builder
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.setFlags(int, int):androidx.activity.result.IntentSenderRequest$Builder
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.build():androidx.activity.result.IntentSenderRequest
        // invoke: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo.<init>(java.lang.String, int):void
        // invoke: java.util.ArrayDeque.addLast(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.activity.result.ActivityResultLauncher.launch(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentHostCallback.onStartIntentSenderFromFragment(androidx.fragment.app.Fragment, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
    }
    moveToState(int, boolean):void {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "No activity"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentStore.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentManager.startPendingDeferredFragments():void
        // invoke: androidx.fragment.app.FragmentHostCallback.onSupportInvalidateOptionsMenu():void
    }
    noteStateNotSaved():void {
        // registers=3, insnsUnits=44, instructions=23, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentStore.getFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.noteStateNotSaved():void
    }
    onContainerAvailable(androidx.fragment.app.FragmentContainerView):void {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // invoke: androidx.fragment.app.FragmentStore.getActiveFragmentStateManagers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentContainerView.getId():int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.fragment.app.FragmentStateManager.addViewToContainer():void
    }
    public openTransaction():androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
    }
    performPendingDeferredStart(androidx.fragment.app.FragmentStateManager):void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mDeferStart:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mExecutingActions:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mHavePendingDeferredStart:boolean
        // field-ref: androidx.fragment.app.Fragment->mDeferStart:boolean
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
    }
    public popBackStack():void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$PopBackStackState
        // invoke: androidx.fragment.app.FragmentManager$PopBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    public popBackStack(int, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager.popBackStack(int, int, boolean):void
    }
    popBackStack(int, int, boolean):void {
        // registers=6, insnsUnits=35, instructions=16, tries=0
        // const-string: "Bad id: "
        // type-ref: androidx.fragment.app.FragmentManager$PopBackStackState
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager$PopBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public popBackStack(java.lang.String, int):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$PopBackStackState
        // invoke: androidx.fragment.app.FragmentManager$PopBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    public popBackStackImmediate():boolean {
        // registers=4, insnsUnits=8, instructions=6, tries=0
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate(java.lang.String, int, int):boolean
    }
    public popBackStackImmediate(int, int):boolean {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // const-string: "Bad id: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate(java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public popBackStackImmediate(java.lang.String, int):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate(java.lang.String, int, int):boolean
    }
    popBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String, int, int):boolean {
        // registers=8, insnsUnits=46, instructions=27, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentManager.findBackStackIndex(java.lang.String, int, boolean):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public putFragment(android.os.Bundle, java.lang.String, androidx.fragment.app.Fragment):void {
        // registers=7, insnsUnits=40, instructions=17, tries=0
        // const-string: "Fragment "
        // const-string: " is not currently in the FragmentManager"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public registerFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.registerFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks, boolean):void
    }
    removeFragment(androidx.fragment.app.Fragment):void {
        // registers=5, insnsUnits=70, instructions=33, tries=0
        // const-string: "remove: "
        // const-string: " nesting="
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNeedMenuInvalidate:boolean
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: androidx.fragment.app.FragmentStore.removeFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.isMenuAvailable(androidx.fragment.app.Fragment):boolean
        // invoke: androidx.fragment.app.FragmentManager.setVisibleRemovingFragment(androidx.fragment.app.Fragment):void
    }
    public removeFragmentOnAttachListener(androidx.fragment.app.FragmentOnAttachListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mOnAttachListeners:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public removeOnBackStackChangedListener(androidx.fragment.app.FragmentManager$OnBackStackChangedListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackChangeListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    removeRetainedFragment(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: androidx.fragment.app.FragmentManagerViewModel.removeRetainedFragment(androidx.fragment.app.Fragment):void
    }
    restoreAllState(android.os.Parcelable, androidx.fragment.app.FragmentManagerNonConfig):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "You must use restoreSaveState when your FragmentHostCallback implements ViewModelStoreOwner"
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentManagerViewModel.restoreFromSnapshot(androidx.fragment.app.FragmentManagerNonConfig):void
        // invoke: androidx.fragment.app.FragmentManager.restoreSaveStateInternal(android.os.Parcelable):void
    }
    public restoreBackStack(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$RestoreBackStackState
        // invoke: androidx.fragment.app.FragmentManager$RestoreBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    restoreBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String):boolean {
        // registers=10, insnsUnits=101, instructions=53, tries=0
        // type-ref: androidx.fragment.app.BackStackState
        // type-ref: java.util.HashMap
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.BackStackRecord
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.BackStackState.instantiate(androidx.fragment.app.FragmentManager, java.util.Map):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecord.generateOps(java.util.ArrayList, java.util.ArrayList):boolean
    }
    restoreSaveState(android.os.Parcelable):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "You cannot use restoreSaveState when your FragmentHostCallback implements SavedStateRegistryOwner."
        // type-ref: androidx.savedstate.SavedStateRegistryOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentManager.restoreSaveStateInternal(android.os.Parcelable):void
    }
    restoreSaveStateInternal(android.os.Parcelable):void {
        // registers=15, insnsUnits=502, instructions=235, tries=0
        // const-string: "): "
        // const-string: "FragmentManager"
        // const-string: "restoreSaveState: re-attaching retained "
        // const-string: "restoreSaveState: active ("
        // const-string: "Discarding retained Fragment "
        // const-string: " that was not found in the set of active Fragments "
        // const-string: "restoreAllState: back stack #"
        // const-string: " (index "
        // const-string: "  "
        // type-ref: androidx.fragment.app.FragmentManagerState
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.LogWriter
        // type-ref: java.io.PrintWriter
        // type-ref: java.lang.String
        // type-ref: androidx.fragment.app.BackStackState
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManagerState->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManagerState->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManagerState->mActive:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mCurState:int
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mActive:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManagerState->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackIndex:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackIndex:int
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerState->mLaunchedFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // invoke: androidx.fragment.app.FragmentStore.restoreSaveState(java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentStore.resetActiveFragments():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStore.setSavedState(java.lang.String, androidx.fragment.app.FragmentState):androidx.fragment.app.FragmentState
        // invoke: androidx.fragment.app.FragmentManagerViewModel.findRetainedFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStateManager.<init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, androidx.fragment.app.Fragment, androidx.fragment.app.FragmentState):void
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: androidx.fragment.app.FragmentStateManager.<init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, java.lang.ClassLoader, androidx.fragment.app.FragmentFactory, androidx.fragment.app.FragmentState):void
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentStateManager.restoreState(java.lang.ClassLoader):void
        // invoke: androidx.fragment.app.FragmentStore.makeActive(androidx.fragment.app.FragmentStateManager):void
        // invoke: androidx.fragment.app.FragmentStateManager.setFragmentManagerState(int):void
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getRetainedFragments():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStore.containsActiveFragment(java.lang.String):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManagerViewModel.removeRetainedFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentStateManager.<init>(androidx.fragment.app.FragmentLifecycleCallbacksDispatcher, androidx.fragment.app.FragmentStore, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentStateManager.setFragmentManagerState(int):void
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentStore.restoreAddedFragments(java.util.List):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.fragment.app.BackStackRecordState.instantiate(androidx.fragment.app.FragmentManager):androidx.fragment.app.BackStackRecord
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.LogWriter.<init>(java.lang.String):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: androidx.fragment.app.BackStackRecord.dump(java.lang.String, java.io.PrintWriter, boolean):void
        // invoke: java.io.PrintWriter.close():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.dispatchParentPrimaryNavigationFragmentChanged(androidx.fragment.app.Fragment):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayDeque.<init>(java.util.Collection):void
    }
    retainNonConfig():androidx.fragment.app.FragmentManagerNonConfig {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "You cannot use retainNonConfig when your FragmentHostCallback implements ViewModelStoreOwner."
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getSnapshot():androidx.fragment.app.FragmentManagerNonConfig
    }
    saveAllState():android.os.Parcelable {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "You cannot use saveAllState when your FragmentHostCallback implements SavedStateRegistryOwner."
        // type-ref: androidx.savedstate.SavedStateRegistryOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentManager.saveAllStateInternal():android.os.Parcelable
    }
    saveAllStateInternal():android.os.Parcelable {
        // registers=11, insnsUnits=213, instructions=101, tries=0
        // const-string: "FragmentManager"
        // const-string: "saveAllState: no fragments!"
        // const-string: "saveAllState: adding back stack #"
        // const-string: ": "
        // type-ref: androidx.fragment.app.BackStackRecordState[]
        // type-ref: androidx.fragment.app.BackStackRecordState
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentManagerState
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mActive:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackIndex:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackIndex:int
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManagerState->mLaunchedFragments:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentManager.forcePostponedTransactions():void
        // invoke: androidx.fragment.app.FragmentManager.endAnimatingAwayFragments():void
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.FragmentManagerViewModel.setIsStateSaved(boolean):void
        // invoke: androidx.fragment.app.FragmentStore.saveActiveFragments():java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentStore.getAllSavedState():java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.saveAddedFragments():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecordState.<init>(androidx.fragment.app.BackStackRecord):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManagerState.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public saveBackStack(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$SaveBackStackState
        // invoke: androidx.fragment.app.FragmentManager$SaveBackStackState.<init>(androidx.fragment.app.FragmentManager, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    saveBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String):boolean {
        // registers=20, insnsUnits=493, instructions=230, tries=0
        // const-string: "saveBackStack(\""
        // const-string: "\") included FragmentTransactions must use setReorderingAllowed(true) to ensure that the back stack can be restored as an atomic operation. Found "
        // const-string: " that did not use setReorderingAllowed(true)."
        // const-string: "\") must be self contained and not reference fragments from non-saved FragmentTransactions. Found reference to fragment"
        // const-string: " "
        // const-string: "s "
        // const-string: " in "
        // const-string: " that were previously added to the FragmentManager through a separate FragmentTransaction."
        // const-string: "\") must not contain retained fragments. Found "
        // const-string: "direct reference to retained "
        // const-string: "retained child "
        // const-string: "fragment "
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashSet
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayDeque
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.BackStackState
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: androidx.fragment.app.BackStackRecordState
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mBackStack:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManager->mBackStackStates:java.util.Map
        // invoke: androidx.fragment.app.FragmentManager.findBackStackIndex(java.lang.String, int, boolean):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.removeAll(java.util.Collection):boolean
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashSet.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: java.util.ArrayDeque.<init>(java.util.Collection):void
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.removeFirst():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentManager.getActiveFragments():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayDeque.addLast(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.BackStackState.<init>(java.util.List, java.util.List):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecord.<init>(androidx.fragment.app.BackStackRecord):void
        // invoke: androidx.fragment.app.BackStackRecord.collapseOps():void
        // invoke: androidx.fragment.app.BackStackRecordState.<init>(androidx.fragment.app.BackStackRecord):void
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public saveFragmentInstanceState(androidx.fragment.app.Fragment):androidx.fragment.app.Fragment$SavedState {
        // registers=6, insnsUnits=55, instructions=25, tries=0
        // const-string: "Fragment "
        // const-string: " is not currently in the FragmentManager"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentStore:androidx.fragment.app.FragmentStore
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentStore.getFragmentStateManager(java.lang.String):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.throwException(java.lang.RuntimeException):void
        // invoke: androidx.fragment.app.FragmentStateManager.saveInstanceState():androidx.fragment.app.Fragment$SavedState
    }
    scheduleCommit():void {
        // registers=4, insnsUnits=46, instructions=26, tries=1
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mPendingActions:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mExecCommit:java.lang.Runnable
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mExecCommit:java.lang.Runnable
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.fragment.app.FragmentManager.updateOnBackPressedCallbackEnabled():void
    }
    setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.fragment.app.FragmentContainerView
        // type-ref: androidx.fragment.app.FragmentContainerView
        // invoke: androidx.fragment.app.FragmentManager.getFragmentContainer(androidx.fragment.app.Fragment):android.view.ViewGroup
        // invoke: androidx.fragment.app.FragmentContainerView.setDrawDisappearingViewsLast(boolean):void
    }
    public setFragmentFactory(androidx.fragment.app.FragmentFactory):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mFragmentFactory:androidx.fragment.app.FragmentFactory
    }
    public final setFragmentResult(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=65, instructions=30, tries=0
        // const-string: "Setting fragment result with key "
        // const-string: " and result "
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mResultListeners:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentManager->mResults:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener.onFragmentResult(java.lang.String, android.os.Bundle):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public final setFragmentResultListener(java.lang.String, androidx.lifecycle.LifecycleOwner, androidx.fragment.app.FragmentResultListener):void {
        // registers=7, insnsUnits=85, instructions=38, tries=0
        // const-string: "Setting FragmentResultListener with key "
        // const-string: " lifecycleOwner "
        // const-string: " and listener "
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.FragmentManager$5
        // type-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener
        // type-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentManager->mResultListeners:java.util.Map
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.fragment.app.FragmentManager$5.<init>(androidx.fragment.app.FragmentManager, java.lang.String, androidx.fragment.app.FragmentResultListener, androidx.lifecycle.Lifecycle):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener.<init>(androidx.lifecycle.Lifecycle, androidx.fragment.app.FragmentResultListener, androidx.lifecycle.LifecycleEventObserver):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener.removeObserver():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):void {
        // registers=5, insnsUnits=54, instructions=25, tries=0
        // const-string: "Fragment "
        // const-string: " is not an active fragment of FragmentManager "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    setPrimaryNavigationFragment(androidx.fragment.app.Fragment):void {
        // registers=5, insnsUnits=67, instructions=31, tries=0
        // const-string: "Fragment "
        // const-string: " is not an active fragment of FragmentManager "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchParentPrimaryNavigationFragmentChanged(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchParentPrimaryNavigationFragmentChanged(androidx.fragment.app.Fragment):void
    }
    setSpecialEffectsControllerFactory(androidx.fragment.app.SpecialEffectsControllerFactory):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mSpecialEffectsControllerFactory:androidx.fragment.app.SpecialEffectsControllerFactory
    }
    public setStrictModePolicy(androidx.fragment.app.strictmode.FragmentStrictMode$Policy):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mStrictModePolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
    }
    showFragment(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // const-string: "show: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // field-ref: androidx.fragment.app.Fragment->mHiddenChanged:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=117, instructions=53, tries=0
        // const-string: "FragmentManager{"
        // const-string: " in "
        // const-string: "}"
        // const-string: "{"
        // const-string: "null"
        // const-string: "}}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mParent:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentManager->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public unregisterFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager->mLifecycleCallbacksDispatcher:androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.unregisterFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks):void
    }
}
