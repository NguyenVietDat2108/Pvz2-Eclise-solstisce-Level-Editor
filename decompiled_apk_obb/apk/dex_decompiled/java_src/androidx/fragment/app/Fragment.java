package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
public class Fragment implements android.content.ComponentCallbacks, android.view.View$OnCreateContextMenuListener, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.ViewModelStoreOwner, androidx.lifecycle.HasDefaultViewModelProviderFactory, androidx.savedstate.SavedStateRegistryOwner, androidx.activity.result.ActivityResultCaller {
    static final int ACTIVITY_CREATED;
    static final int ATTACHED;
    static final int AWAITING_ENTER_EFFECTS;
    static final int AWAITING_EXIT_EFFECTS;
    static final int CREATED;
    static final int INITIALIZING;
    static final int RESUMED;
    static final int STARTED;
    static final java.lang.Object USE_DEFAULT_TRANSITION;
    static final int VIEW_CREATED;
    boolean mAdded;
    androidx.fragment.app.Fragment$AnimationInfo mAnimationInfo;
    android.os.Bundle mArguments;
    int mBackStackNesting;
    boolean mBeingSaved;
    private boolean mCalled;
    androidx.fragment.app.FragmentManager mChildFragmentManager;
    android.view.ViewGroup mContainer;
    int mContainerId;
    private int mContentLayoutId;
    androidx.lifecycle.ViewModelProvider$Factory mDefaultFactory;
    boolean mDeferStart;
    boolean mDetached;
    int mFragmentId;
    androidx.fragment.app.FragmentManager mFragmentManager;
    boolean mFromLayout;
    boolean mHasMenu;
    boolean mHidden;
    boolean mHiddenChanged;
    androidx.fragment.app.FragmentHostCallback mHost;
    boolean mInLayout;
    boolean mIsCreated;
    private java.lang.Boolean mIsPrimaryNavigationFragment;
    android.view.LayoutInflater mLayoutInflater;
    androidx.lifecycle.LifecycleRegistry mLifecycleRegistry;
    androidx.lifecycle.Lifecycle$State mMaxState;
    boolean mMenuVisible;
    private final java.util.concurrent.atomic.AtomicInteger mNextLocalRequestCode;
    private final java.util.ArrayList mOnPreAttachedListeners;
    androidx.fragment.app.Fragment mParentFragment;
    boolean mPerformedCreateView;
    java.lang.Runnable mPostponedDurationRunnable;
    public java.lang.String mPreviousWho;
    boolean mRemoving;
    boolean mRestored;
    boolean mRetainInstance;
    boolean mRetainInstanceChangedWhileDetached;
    android.os.Bundle mSavedFragmentState;
    androidx.savedstate.SavedStateRegistryController mSavedStateRegistryController;
    java.lang.Boolean mSavedUserVisibleHint;
    android.os.Bundle mSavedViewRegistryState;
    android.util.SparseArray mSavedViewState;
    int mState;
    java.lang.String mTag;
    androidx.fragment.app.Fragment mTarget;
    int mTargetRequestCode;
    java.lang.String mTargetWho;
    boolean mUserVisibleHint;
    android.view.View mView;
    androidx.fragment.app.FragmentViewLifecycleOwner mViewLifecycleOwner;
    androidx.lifecycle.MutableLiveData mViewLifecycleOwnerLiveData;
    java.lang.String mWho;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=69, instructions=33, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerImpl
        // type-ref: androidx.fragment.app.Fragment$1
        // type-ref: androidx.lifecycle.MutableLiveData
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mIsPrimaryNavigationFragment:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.Fragment->mPostponedDurationRunnable:java.lang.Runnable
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwnerLiveData:androidx.lifecycle.MutableLiveData
        // field-ref: androidx.fragment.app.Fragment->mNextLocalRequestCode:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.fragment.app.Fragment->mOnPreAttachedListeners:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentManagerImpl.<init>():void
        // invoke: androidx.fragment.app.Fragment$1.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.lifecycle.MutableLiveData.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.fragment.app.Fragment.initLifecycle():void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mContentLayoutId:int
        // invoke: androidx.fragment.app.Fragment.<init>():void
    }
    private ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.Fragment$AnimationInfo.<init>():void
    }
    private getMinimumMaxLifecycleState():int {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
        // invoke: androidx.fragment.app.Fragment.getMinimumMaxLifecycleState():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    private getTargetFragment(boolean):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onGetTargetFragmentUsage(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
    }
    private initLifecycle():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.Fragment->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.fragment.app.Fragment->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.savedstate.SavedStateRegistryController.create(androidx.savedstate.SavedStateRegistryOwner):androidx.savedstate.SavedStateRegistryController
    }
    public static instantiate(android.content.Context, java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.Fragment.instantiate(android.content.Context, java.lang.String, android.os.Bundle):androidx.fragment.app.Fragment
    }
    public static instantiate(android.content.Context, java.lang.String, android.os.Bundle):androidx.fragment.app.Fragment {
        // registers=7, insnsUnits=148, instructions=68, tries=1
        // const-string: ": make sure class name exists, is public, and has an empty constructor that is public"
        // const-string: "Unable to instantiate fragment "
        // const-string: ": calling Fragment constructor caused an exception"
        // const-string: ": could not find Fragment constructor"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentFactory.loadFragmentClass(java.lang.ClassLoader, java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: androidx.fragment.app.Fragment.setArguments(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
    }
    private prepareCallInternal(androidx.activity.result.contract.ActivityResultContract, androidx.arch.core.util.Function, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=12, insnsUnits=58, instructions=29, tries=0
        // const-string: "Fragment "
        // const-string: " is attempting to registerForActivityResult after being created. Fragments must call registerForActivityResult() before they are created (i.e. initialization, onAttach(), or onCreate())."
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: androidx.fragment.app.Fragment$8
        // type-ref: androidx.fragment.app.Fragment$9
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: androidx.fragment.app.Fragment$8.<init>(androidx.fragment.app.Fragment, androidx.arch.core.util.Function, java.util.concurrent.atomic.AtomicReference, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):void
        // invoke: androidx.fragment.app.Fragment.registerOnPreAttachListener(androidx.fragment.app.Fragment$OnPreAttachedListener):void
        // invoke: androidx.fragment.app.Fragment$9.<init>(androidx.fragment.app.Fragment, java.util.concurrent.atomic.AtomicReference, androidx.activity.result.contract.ActivityResultContract):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private registerOnPreAttachListener(androidx.fragment.app.Fragment$OnPreAttachedListener):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mOnPreAttachedListeners:java.util.ArrayList
        // invoke: androidx.fragment.app.Fragment$OnPreAttachedListener.onPreAttached():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private restoreViewState():void {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // const-string: "moveto RESTORE_VIEW_STATE: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.restoreViewState(android.os.Bundle):void
    }
    callStartTransitionListener(boolean):void {
        // registers=4, insnsUnits=47, instructions=23, tries=0
        // type-ref: androidx.fragment.app.Fragment$3
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.markPostponedState():void
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: androidx.fragment.app.Fragment$3.<init>(androidx.fragment.app.Fragment, androidx.fragment.app.SpecialEffectsController):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController.executePendingOperations():void
    }
    createFragmentContainer():androidx.fragment.app.FragmentContainer {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.fragment.app.Fragment$4
        // invoke: androidx.fragment.app.Fragment$4.<init>(androidx.fragment.app.Fragment):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=7, insnsUnits=550, instructions=227, tries=0
        // const-string: "mFragmentId=#"
        // const-string: " mContainerId=#"
        // const-string: " mTag="
        // const-string: "mState="
        // const-string: " mWho="
        // const-string: " mBackStackNesting="
        // const-string: "mAdded="
        // const-string: " mRemoving="
        // const-string: " mFromLayout="
        // const-string: " mInLayout="
        // const-string: "mHidden="
        // const-string: " mDetached="
        // const-string: " mMenuVisible="
        // const-string: " mHasMenu="
        // const-string: "mRetainInstance="
        // const-string: " mUserVisibleHint="
        // const-string: "mFragmentManager="
        // const-string: "mHost="
        // const-string: "mParentFragment="
        // const-string: "mArguments="
        // const-string: "mSavedFragmentState="
        // const-string: "mSavedViewState="
        // const-string: "mSavedViewRegistryState="
        // const-string: "mTarget="
        // const-string: " mTargetRequestCode="
        // const-string: "mPopDirection="
        // const-string: "getEnterAnim="
        // const-string: "getExitAnim="
        // const-string: "getPopEnterAnim="
        // const-string: "getPopExitAnim="
        // const-string: "mContainer="
        // const-string: "mView="
        // const-string: "mAnimatingAway="
        // const-string: "Child "
        // const-string: ":"
        // const-string: "  "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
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
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: androidx.fragment.app.Fragment.getTargetFragment(boolean):androidx.fragment.app.Fragment
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getPopDirection():boolean
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: androidx.fragment.app.Fragment.getEnterAnim():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getEnterAnim():int
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: androidx.fragment.app.Fragment.getExitAnim():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getExitAnim():int
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: androidx.fragment.app.Fragment.getPopEnterAnim():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getPopEnterAnim():int
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: androidx.fragment.app.Fragment.getPopExitAnim():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getPopExitAnim():int
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: androidx.fragment.app.Fragment.getAnimatingAway():android.view.View
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getAnimatingAway():android.view.View
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: androidx.fragment.app.Fragment.getContext():android.content.Context
        // invoke: androidx.loader.app.LoaderManager.getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager
        // invoke: androidx.loader.app.LoaderManager.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
    }
    generateActivityResultKey():java.lang.String {
        // registers=3, insnsUnits=34, instructions=15, tries=0
        // const-string: "fragment_"
        // const-string: "_rq#"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mNextLocalRequestCode:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final getActivity():androidx.fragment.app.FragmentActivity {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getActivity():android.app.Activity
    }
    public getAllowEnterTransitionOverlap():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowEnterTransitionOverlap:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowEnterTransitionOverlap:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getAllowReturnTransitionOverlap():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowReturnTransitionOverlap:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowReturnTransitionOverlap:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    getAnimatingAway():android.view.View {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAnimatingAway:android.view.View
    }
    public final getArguments():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mArguments:android.os.Bundle
    }
    public final getChildFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " has not been attached yet."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
    }
    public getDefaultViewModelProviderFactory():androidx.lifecycle.ViewModelProvider$Factory {
        // registers=4, insnsUnits=104, instructions=53, tries=0
        // const-string: "Could not find Application instance from Context "
        // const-string: ", you will not be able to use AndroidViewModel with the default ViewModelProvider.Factory"
        // const-string: "FragmentManager"
        // const-string: "Can't access ViewModels from detached fragment"
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.content.ContextWrapper
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.lifecycle.SavedStateViewModelFactory
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.Fragment->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.Fragment->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.getArguments():android.os.Bundle
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.<init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    getEnterAnim():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterAnim:int
    }
    public getEnterTransition():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransition:java.lang.Object
    }
    getEnterTransitionCallback():androidx.core.app.SharedElementCallback {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionCallback:androidx.core.app.SharedElementCallback
    }
    getExitAnim():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitAnim:int
    }
    public getExitTransition():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransition:java.lang.Object
    }
    getExitTransitionCallback():androidx.core.app.SharedElementCallback {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransitionCallback:androidx.core.app.SharedElementCallback
    }
    getFocusedView():android.view.View {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mFocusedView:android.view.View
    }
    public final getFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
    }
    public final getHost():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.onGetHost():java.lang.Object
    }
    public final getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
    }
    public final getLayoutInflater():android.view.LayoutInflater {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mLayoutInflater:android.view.LayoutInflater
        // invoke: androidx.fragment.app.Fragment.performGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater
    }
    public getLayoutInflater(android.os.Bundle):android.view.LayoutInflater {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentHostCallback.onGetLayoutInflater():android.view.LayoutInflater
        // invoke: androidx.fragment.app.FragmentManager.getLayoutInflaterFactory():android.view.LayoutInflater$Factory2
        // invoke: androidx.core.view.LayoutInflaterCompat.setFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
    }
    public getLoaderManager():androidx.loader.app.LoaderManager {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.loader.app.LoaderManager.getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager
    }
    getNextTransition():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mNextTransition:int
    }
    public final getParentFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
    }
    public final getParentFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "Fragment "
        // const-string: " not associated with a fragment manager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    getPopDirection():boolean {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mIsPop:boolean
    }
    getPopEnterAnim():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPopEnterAnim:int
    }
    getPopExitAnim():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPopExitAnim:int
    }
    getPostOnViewCreatedAlpha():float {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPostOnViewCreatedAlpha:float
    }
    public getReenterTransition():java.lang.Object {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReenterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReenterTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getExitTransition():java.lang.Object
    }
    public final getResources():android.content.res.Resources {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
    }
    public final getRetainInstance():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onGetRetainInstanceUsage(androidx.fragment.app.Fragment):void
    }
    public getReturnTransition():java.lang.Object {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReturnTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReturnTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getEnterTransition():java.lang.Object
    }
    public final getSavedStateRegistry():androidx.savedstate.SavedStateRegistry {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.savedstate.SavedStateRegistryController.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
    }
    public getSharedElementEnterTransition():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementEnterTransition:java.lang.Object
    }
    public getSharedElementReturnTransition():java.lang.Object {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementReturnTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementReturnTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getSharedElementEnterTransition():java.lang.Object
    }
    getSharedElementSourceNames():java.util.ArrayList {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementSourceNames:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
    }
    getSharedElementTargetNames():java.util.ArrayList {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementTargetNames:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
    }
    public final getString(int):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.Fragment.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public final getString(int, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.Fragment.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
    }
    public final getTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
    }
    public final getTargetFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.Fragment.getTargetFragment(boolean):androidx.fragment.app.Fragment
    }
    public final getTargetRequestCode():int {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onGetTargetFragmentRequestCodeUsage(androidx.fragment.app.Fragment):void
    }
    public final getText(int):java.lang.CharSequence {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.Fragment.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getText(int):java.lang.CharSequence
    }
    public getUserVisibleHint():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
    }
    public getView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
    }
    public getViewLifecycleOwner():androidx.lifecycle.LifecycleOwner {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Can't access the Fragment View's LifecycleOwner when getView() is null i.e., before onCreateView() or after onDestroyView()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getViewLifecycleOwnerLiveData():androidx.lifecycle.LiveData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwnerLiveData:androidx.lifecycle.MutableLiveData
    }
    public getViewModelStore():androidx.lifecycle.ViewModelStore {
        // registers=3, insnsUnits=39, instructions=20, tries=0
        // const-string: "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported"
        // const-string: "Can't access ViewModels from detached fragment"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.getMinimumMaxLifecycleState():int
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
        // invoke: androidx.fragment.app.FragmentManager.getViewModelStore(androidx.fragment.app.Fragment):androidx.lifecycle.ViewModelStore
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final hasOptionsMenu():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    initState():void {
        // registers=4, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerImpl
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mPreviousWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mRestored:boolean
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // invoke: androidx.fragment.app.Fragment.initLifecycle():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentManagerImpl.<init>():void
    }
    public final isAdded():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
    }
    public final isDetached():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
    }
    public final isHidden():boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isParentHidden(androidx.fragment.app.Fragment):boolean
    }
    final isInBackStack():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
    }
    public final isInLayout():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
    }
    public final isMenuVisible():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mParentFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isParentMenuVisible(androidx.fragment.app.Fragment):boolean
    }
    isPostponed():boolean {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
    }
    public final isRemoving():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
    }
    public final isResumed():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mState:int
    }
    public final isStateSaved():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.isStateSaved():boolean
    }
    public final isVisible():boolean {
        // registers=2, insnsUnits=34, instructions=19, tries=0
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: android.view.View.getVisibility():int
    }
    noteStateNotSaved():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
    }
    public onActivityCreated(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onActivityResult(int, int, android.content.Intent):void {
        // registers=6, insnsUnits=54, instructions=23, tries=0
        // const-string: "Fragment "
        // const-string: " received the following in onActivityResult(): requestCode: "
        // const-string: " resultCode: "
        // const-string: " data: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public onAttach(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onAttach(android.content.Context):void {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.getActivity():android.app.Activity
        // invoke: androidx.fragment.app.Fragment.onAttach(android.app.Activity):void
    }
    public onAttachFragment(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onContextItemSelected(android.view.MenuItem):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.restoreChildFragmentState(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.isStateAtLeast(int):boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchCreate():void
    }
    public onCreateAnimation(int, boolean, int):android.view.animation.Animation {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onCreateAnimator(int, boolean, int):android.animation.Animator {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onCreateContextMenu(android.view.ContextMenu, android.view.View, android.view.ContextMenu$ContextMenuInfo):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.fragment.app.Fragment.requireActivity():androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.onCreateContextMenu(android.view.ContextMenu, android.view.View, android.view.ContextMenu$ContextMenuInfo):void
    }
    public onCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View {
        // registers=5, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment->mContentLayoutId:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
    }
    public onDestroy():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onDestroyOptionsMenu():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onDestroyView():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onDetach():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.getLayoutInflater(android.os.Bundle):android.view.LayoutInflater
    }
    public onHiddenChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onInflate(android.app.Activity, android.util.AttributeSet, android.os.Bundle):void {
        // registers=4, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onInflate(android.content.Context, android.util.AttributeSet, android.os.Bundle):void {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.getActivity():android.app.Activity
        // invoke: androidx.fragment.app.Fragment.onInflate(android.app.Activity, android.util.AttributeSet, android.os.Bundle):void
    }
    public onLowMemory():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onMultiWindowModeChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onOptionsMenuClosed(android.view.Menu):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPause():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onPictureInPictureModeChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepareOptionsMenu(android.view.Menu):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPrimaryNavigationFragmentChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onRequestPermissionsResult(int, java.lang.String[], int[]):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onResume():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onStop():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    public onViewCreated(android.view.View, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onViewStateRestored(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
    }
    performActivityCreated(android.os.Bundle):void {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onActivityCreated()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
        // invoke: androidx.fragment.app.Fragment.onActivityCreated(android.os.Bundle):void
        // invoke: androidx.fragment.app.Fragment.restoreViewState():void
        // invoke: androidx.fragment.app.FragmentManager.dispatchActivityCreated():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performAttach():void {
        // registers=4, insnsUnits=97, instructions=46, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onAttach()"
        // type-ref: androidx.fragment.app.Fragment$OnPreAttachedListener
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mOnPreAttachedListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mOnPreAttachedListeners:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment$OnPreAttachedListener.onPreAttached():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.fragment.app.Fragment.createFragmentContainer():androidx.fragment.app.FragmentContainer
        // invoke: androidx.fragment.app.FragmentManager.attachController(androidx.fragment.app.FragmentHostCallback, androidx.fragment.app.FragmentContainer, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.Fragment.onAttach(android.content.Context):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchOnAttachFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchAttach():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchConfigurationChanged(android.content.res.Configuration):void
    }
    performContextItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onContextItemSelected(android.view.MenuItem):boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchContextItemSelected(android.view.MenuItem):boolean
    }
    performCreate(android.os.Bundle):void {
        // registers=5, insnsUnits=77, instructions=35, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onCreate()"
        // type-ref: androidx.fragment.app.Fragment$5
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.Fragment->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.fragment.app.Fragment->mIsCreated:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
        // invoke: androidx.fragment.app.Fragment$5.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.lifecycle.LifecycleRegistry.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.savedstate.SavedStateRegistryController.performRestore(android.os.Bundle):void
        // invoke: androidx.fragment.app.Fragment.onCreate(android.os.Bundle):void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean
    }
    performCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void {
        // registers=6, insnsUnits=81, instructions=39, tries=0
        // const-string: "Called getViewLifecycleOwner() but onCreateView() returned null"
        // type-ref: androidx.fragment.app.FragmentViewLifecycleOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mPerformedCreateView:boolean
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwnerLiveData:androidx.lifecycle.MutableLiveData
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
        // invoke: androidx.fragment.app.Fragment.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.<init>(androidx.fragment.app.Fragment, androidx.lifecycle.ViewModelStore):void
        // invoke: androidx.fragment.app.Fragment.onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.initialize():void
        // invoke: androidx.lifecycle.ViewTreeLifecycleOwner.set(android.view.View, androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.ViewTreeViewModelStoreOwner.set(android.view.View, androidx.lifecycle.ViewModelStoreOwner):void
        // invoke: androidx.savedstate.ViewTreeSavedStateRegistryOwner.set(android.view.View, androidx.savedstate.SavedStateRegistryOwner):void
        // invoke: androidx.lifecycle.MutableLiveData.setValue(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.isInitialized():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    performDestroy():void {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onDestroy()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mIsCreated:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchDestroy():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.Fragment.onDestroy():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performDestroyView():void {
        // registers=4, insnsUnits=85, instructions=40, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onDestroyView()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mPerformedCreateView:boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchDestroyView():void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.Fragment.onDestroyView():void
        // invoke: androidx.loader.app.LoaderManager.getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager
        // invoke: androidx.loader.app.LoaderManager.markForRedelivery():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performDetach():void {
        // registers=4, insnsUnits=65, instructions=31, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onDetach()"
        // type-ref: androidx.fragment.app.FragmentManagerImpl
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mLayoutInflater:android.view.LayoutInflater
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onDetach():void
        // invoke: androidx.fragment.app.FragmentManager.isDestroyed():boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchDestroy():void
        // invoke: androidx.fragment.app.FragmentManagerImpl.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mLayoutInflater:android.view.LayoutInflater
        // invoke: androidx.fragment.app.Fragment.onGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater
    }
    performLowMemory():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onLowMemory():void
        // invoke: androidx.fragment.app.FragmentManager.dispatchLowMemory():void
    }
    performMultiWindowModeChanged(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onMultiWindowModeChanged(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchMultiWindowModeChanged(boolean):void
    }
    performOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onOptionsItemSelected(android.view.MenuItem):boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchOptionsItemSelected(android.view.MenuItem):boolean
    }
    performOptionsMenuClosed(android.view.Menu):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onOptionsMenuClosed(android.view.Menu):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchOptionsMenuClosed(android.view.Menu):void
    }
    performPause():void {
        // registers=4, insnsUnits=65, instructions=30, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onPause()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchPause():void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.Fragment.onPause():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performPictureInPictureModeChanged(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onPictureInPictureModeChanged(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchPictureInPictureModeChanged(boolean):void
    }
    performPrepareOptionsMenu(android.view.Menu):boolean {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onPrepareOptionsMenu(android.view.Menu):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchPrepareOptionsMenu(android.view.Menu):boolean
    }
    performPrimaryNavigationFragmentChanged():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mIsPrimaryNavigationFragment:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mIsPrimaryNavigationFragment:java.lang.Boolean
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.isPrimaryNavigation(androidx.fragment.app.Fragment):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.fragment.app.Fragment.onPrimaryNavigationFragmentChanged(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchPrimaryNavigationFragmentChanged():void
    }
    performResume():void {
        // registers=4, insnsUnits=76, instructions=35, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onResume()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.Fragment.onResume():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchResume():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "android:support:fragments"
        // field-ref: androidx.fragment.app.Fragment->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onSaveInstanceState(android.os.Bundle):void
        // invoke: androidx.savedstate.SavedStateRegistryController.performSave(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.saveAllStateInternal():android.os.Parcelable
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    performStart():void {
        // registers=4, insnsUnits=76, instructions=35, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onStart()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
        // invoke: androidx.fragment.app.Fragment.onStart():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchStart():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performStop():void {
        // registers=4, insnsUnits=65, instructions=30, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onStop()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // invoke: androidx.fragment.app.FragmentManager.dispatchStop():void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.Fragment.onStop():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    performViewCreated():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.Fragment.onViewCreated(android.view.View, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchViewCreated():void
    }
    public postponeEnterTransition():void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public final postponeEnterTransition(long, java.util.concurrent.TimeUnit):void {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mPostponedDurationRunnable:java.lang.Runnable
        // field-ref: androidx.fragment.app.Fragment->mPostponedDurationRunnable:java.lang.Runnable
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.Fragment$6
        // invoke: androidx.fragment.app.Fragment$6.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.prepareCallInternal(androidx.activity.result.contract.ActivityResultContract, androidx.arch.core.util.Function, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
    }
    public final registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultRegistry, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.Fragment$7
        // invoke: androidx.fragment.app.Fragment$7.<init>(androidx.fragment.app.Fragment, androidx.activity.result.ActivityResultRegistry):void
        // invoke: androidx.fragment.app.Fragment.prepareCallInternal(androidx.activity.result.contract.ActivityResultContract, androidx.arch.core.util.Function, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
    }
    public registerForContextMenu(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setOnCreateContextMenuListener(android.view.View$OnCreateContextMenuListener):void
    }
    public final requestPermissions(java.lang.String[], int):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to Activity"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.launchRequestPermissions(androidx.fragment.app.Fragment, java.lang.String[], int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireActivity():androidx.fragment.app.FragmentActivity {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to an activity."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getActivity():androidx.fragment.app.FragmentActivity
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireArguments():android.os.Bundle {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " does not have any arguments."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getArguments():android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireContext():android.content.Context {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to a context."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
    }
    public final requireHost():java.lang.Object {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to a host."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getHost():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireParentFragment():androidx.fragment.app.Fragment {
        // registers=4, insnsUnits=74, instructions=33, tries=0
        // const-string: "Fragment "
        // const-string: " is not attached to any Fragment or host"
        // const-string: " is not a child Fragment, it is directly attached to "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getParentFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getContext():android.content.Context
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final requireView():android.view.View {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Fragment "
        // const-string: " did not return a View from onCreateView() or this was called before onCreateView()."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.getView():android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    restoreChildFragmentState(android.os.Bundle):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "android:support:fragments"
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mChildFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.fragment.app.FragmentManager.restoreSaveStateInternal(android.os.Parcelable):void
        // invoke: androidx.fragment.app.FragmentManager.dispatchCreate():void
    }
    final restoreViewState(android.os.Bundle):void {
        // registers=5, insnsUnits=75, instructions=35, tries=0
        // const-string: "Fragment "
        // const-string: " did not call through to super.onViewStateRestored()"
        // type-ref: androidx.fragment.app.SuperNotCalledException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mSavedViewState:android.util.SparseArray
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedViewRegistryState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mCalled:boolean
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: android.view.View.restoreHierarchyState(android.util.SparseArray):void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.performRestore(android.os.Bundle):void
        // invoke: androidx.fragment.app.Fragment.onViewStateRestored(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.SuperNotCalledException.<init>(java.lang.String):void
    }
    public setAllowEnterTransitionOverlap(boolean):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowEnterTransitionOverlap:java.lang.Boolean
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public setAllowReturnTransitionOverlap(boolean):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mAllowReturnTransitionOverlap:java.lang.Boolean
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    setAnimations(int, int, int, int):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterAnim:int
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitAnim:int
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPopExitAnim:int
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setArguments(android.os.Bundle):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "Fragment already added and state has been saved"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mArguments:android.os.Bundle
        // invoke: androidx.fragment.app.Fragment.isStateSaved():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setEnterSharedElementCallback(androidx.core.app.SharedElementCallback):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setEnterTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setExitSharedElementCallback(androidx.core.app.SharedElementCallback):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransitionCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setExitTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    setFocusedView(android.view.View):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mFocusedView:android.view.View
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setHasOptionsMenu(boolean):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.onSupportInvalidateOptionsMenu():void
    }
    public setInitialSavedState(androidx.fragment.app.Fragment$SavedState):void {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "Fragment already added"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment$SavedState->mState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment$SavedState->mState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setMenuVisibility(boolean):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mMenuVisible:boolean
        // field-ref: androidx.fragment.app.Fragment->mHasMenu:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
        // invoke: androidx.fragment.app.FragmentHostCallback.onSupportInvalidateOptionsMenu():void
    }
    setNextTransition(int):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mNextTransition:int
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    setPopDirection(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mIsPop:boolean
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    setPostOnViewCreatedAlpha(float):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPostOnViewCreatedAlpha:float
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setReenterTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReenterTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setRetainInstance(boolean):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mRetainInstanceChangedWhileDetached:boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onSetRetainInstanceUsage(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.addRetainedFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.removeRetainedFragment(androidx.fragment.app.Fragment):void
    }
    public setReturnTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReturnTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setSharedElementEnterTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementEnterTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    setSharedElementNames(java.util.ArrayList, java.util.ArrayList):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementTargetNames:java.util.ArrayList
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setSharedElementReturnTransition(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementReturnTransition:java.lang.Object
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
    }
    public setTargetFragment(androidx.fragment.app.Fragment, int):void {
        // registers=6, insnsUnits=129, instructions=64, tries=0
        // const-string: "Fragment "
        // const-string: " must share the same FragmentManager to be set as a target fragment"
        // const-string: "Setting "
        // const-string: " as the target of "
        // const-string: " would create a target cycle"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTarget:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mTargetRequestCode:int
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onSetTargetFragmentUsage(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.getTargetFragment(boolean):androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setUserVisibleHint(boolean):void {
        // registers=5, insnsUnits=61, instructions=32, tries=0
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mIsCreated:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mUserVisibleHint:boolean
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.fragment.app.Fragment->mDeferStart:boolean
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedUserVisibleHint:java.lang.Boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onSetUserVisibleHint(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentManager.performPendingDeferredStart(androidx.fragment.app.FragmentStateManager):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public shouldShowRequestPermissionRationale(java.lang.String):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.onShouldShowRequestPermissionRationale(java.lang.String):boolean
    }
    public startActivity(android.content.Intent):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.startActivity(android.content.Intent, android.os.Bundle):void
    }
    public startActivity(android.content.Intent, android.os.Bundle):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to Activity"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.onStartActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public startActivityForResult(android.content.Intent, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.startActivityForResult(android.content.Intent, int, android.os.Bundle):void
    }
    public startActivityForResult(android.content.Intent, int, android.os.Bundle):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "Fragment "
        // const-string: " not attached to Activity"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.launchStartActivityForResult(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=18, insnsUnits=121, instructions=60, tries=0
        // const-string: "Fragment "
        // const-string: " received the following in startIntentSenderForResult() requestCode: "
        // const-string: " IntentSender: "
        // const-string: " fillInIntent: "
        // const-string: " options: "
        // const-string: "FragmentManager"
        // const-string: " not attached to Activity"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.launchStartIntentSenderForResult(androidx.fragment.app.Fragment, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public startPostponedEnterTransition():void {
        // registers=3, insnsUnits=61, instructions=32, tries=0
        // type-ref: androidx.fragment.app.Fragment$2
        // field-ref: androidx.fragment.app.Fragment->mAnimationInfo:androidx.fragment.app.Fragment$AnimationInfo
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionPostponed:boolean
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: androidx.fragment.app.Fragment.ensureAnimationInfo():androidx.fragment.app.Fragment$AnimationInfo
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: androidx.fragment.app.Fragment$2.<init>(androidx.fragment.app.Fragment):void
        // invoke: android.os.Handler.postAtFrontOfQueue(java.lang.Runnable):boolean
        // invoke: androidx.fragment.app.Fragment.callStartTransitionListener(boolean):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=91, instructions=40, tries=0
        // const-string: "{"
        // const-string: "}"
        // const-string: " ("
        // const-string: " id=0x"
        // const-string: " tag="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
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
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public unregisterForContextMenu(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.setOnCreateContextMenuListener(android.view.View$OnCreateContextMenuListener):void
    }
}
