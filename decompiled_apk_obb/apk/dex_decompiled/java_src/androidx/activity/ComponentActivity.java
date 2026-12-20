package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
public class ComponentActivity extends androidx.core.app.ComponentActivity implements androidx.activity.contextaware.ContextAware, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.ViewModelStoreOwner, androidx.lifecycle.HasDefaultViewModelProviderFactory, androidx.savedstate.SavedStateRegistryOwner, androidx.activity.OnBackPressedDispatcherOwner, androidx.activity.result.ActivityResultRegistryOwner, androidx.activity.result.ActivityResultCaller {
    private static final java.lang.String ACTIVITY_RESULT_TAG;
    private final androidx.activity.result.ActivityResultRegistry mActivityResultRegistry;
    private int mContentLayoutId;
    final androidx.activity.contextaware.ContextAwareHelper mContextAwareHelper;
    private androidx.lifecycle.ViewModelProvider$Factory mDefaultFactory;
    private final androidx.lifecycle.LifecycleRegistry mLifecycleRegistry;
    private final java.util.concurrent.atomic.AtomicInteger mNextLocalRequestCode;
    private final androidx.activity.OnBackPressedDispatcher mOnBackPressedDispatcher;
    final androidx.savedstate.SavedStateRegistryController mSavedStateRegistryController;
    private androidx.lifecycle.ViewModelStore mViewModelStore;

    public <init>():void {
        // registers=4, insnsUnits=150, instructions=66, tries=0
        // const-string: "android:support:activity-result"
        // const-string: "getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization."
        // type-ref: androidx.activity.contextaware.ContextAwareHelper
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // type-ref: androidx.activity.OnBackPressedDispatcher
        // type-ref: androidx.activity.ComponentActivity$1
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: androidx.activity.ComponentActivity$2
        // type-ref: androidx.activity.ComponentActivity$3
        // type-ref: androidx.activity.ComponentActivity$4
        // type-ref: androidx.activity.ComponentActivity$5
        // type-ref: androidx.activity.ImmLeaksCleaner
        // type-ref: androidx.activity.ComponentActivity$6
        // type-ref: androidx.activity.ComponentActivity$7
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // field-ref: androidx.activity.ComponentActivity->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.activity.ComponentActivity->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.activity.ComponentActivity->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.activity.ComponentActivity->mNextLocalRequestCode:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ComponentActivity.<init>():void
        // invoke: androidx.activity.contextaware.ContextAwareHelper.<init>():void
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.savedstate.SavedStateRegistryController.create(androidx.savedstate.SavedStateRegistryOwner):androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.activity.ComponentActivity$1.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.activity.OnBackPressedDispatcher.<init>(java.lang.Runnable):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: androidx.activity.ComponentActivity$2.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.activity.ComponentActivity$3.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.activity.ComponentActivity$4.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.activity.ComponentActivity$5.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.activity.ImmLeaksCleaner.<init>(android.app.Activity):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.activity.ComponentActivity.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.activity.ComponentActivity$6.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.savedstate.SavedStateRegistry.registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void
        // invoke: androidx.activity.ComponentActivity$7.<init>(androidx.activity.ComponentActivity):void
        // invoke: androidx.activity.ComponentActivity.addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity->mContentLayoutId:int
        // invoke: androidx.activity.ComponentActivity.<init>():void
    }
    static access$001(androidx.activity.ComponentActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ComponentActivity.onBackPressed():void
    }
    static access$100(androidx.activity.ComponentActivity):androidx.activity.result.ActivityResultRegistry {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
    }
    private initViewTreeOwners():void {
        // registers=2, insnsUnits=34, instructions=16, tries=0
        // invoke: androidx.activity.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.lifecycle.ViewTreeLifecycleOwner.set(android.view.View, androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.activity.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.lifecycle.ViewTreeViewModelStoreOwner.set(android.view.View, androidx.lifecycle.ViewModelStoreOwner):void
        // invoke: androidx.activity.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.savedstate.ViewTreeSavedStateRegistryOwner.set(android.view.View, androidx.savedstate.SavedStateRegistryOwner):void
    }
    public addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.activity.ComponentActivity.initViewTreeOwners():void
        // invoke: androidx.core.app.ComponentActivity.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public final addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // invoke: androidx.activity.contextaware.ContextAwareHelper.addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void
    }
    ensureViewModelStore():void {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // type-ref: androidx.activity.ComponentActivity$NonConfigurationInstances
        // type-ref: androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity$NonConfigurationInstances->viewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: androidx.activity.ComponentActivity.getLastNonConfigurationInstance():java.lang.Object
        // invoke: androidx.lifecycle.ViewModelStore.<init>():void
    }
    public final getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
    }
    public getDefaultViewModelProviderFactory():androidx.lifecycle.ViewModelProvider$Factory {
        // registers=4, insnsUnits=48, instructions=25, tries=0
        // const-string: "Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call."
        // type-ref: androidx.lifecycle.SavedStateViewModelFactory
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.activity.ComponentActivity->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.activity.ComponentActivity->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.activity.ComponentActivity->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.activity.ComponentActivity.getApplication():android.app.Application
        // invoke: androidx.activity.ComponentActivity.getApplication():android.app.Application
        // invoke: androidx.activity.ComponentActivity.getIntent():android.content.Intent
        // invoke: androidx.activity.ComponentActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.<init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getLastCustomNonConfigurationInstance():java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: androidx.activity.ComponentActivity$NonConfigurationInstances
        // field-ref: androidx.activity.ComponentActivity$NonConfigurationInstances->custom:java.lang.Object
        // invoke: androidx.activity.ComponentActivity.getLastNonConfigurationInstance():java.lang.Object
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.ComponentActivity->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
    }
    public final getOnBackPressedDispatcher():androidx.activity.OnBackPressedDispatcher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.ComponentActivity->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
    }
    public final getSavedStateRegistry():androidx.savedstate.SavedStateRegistry {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.activity.ComponentActivity->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.savedstate.SavedStateRegistryController.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
    }
    public getViewModelStore():androidx.lifecycle.ViewModelStore {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: androidx.activity.ComponentActivity.getApplication():android.app.Application
        // invoke: androidx.activity.ComponentActivity.ensureViewModelStore():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
        // invoke: androidx.activity.result.ActivityResultRegistry.dispatchResult(int, int, android.content.Intent):boolean
        // invoke: androidx.core.app.ComponentActivity.onActivityResult(int, int, android.content.Intent):void
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity->mOnBackPressedDispatcher:androidx.activity.OnBackPressedDispatcher
        // invoke: androidx.activity.OnBackPressedDispatcher.onBackPressed():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=24, instructions=10, tries=0
        // field-ref: androidx.activity.ComponentActivity->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // field-ref: androidx.activity.ComponentActivity->mContentLayoutId:int
        // invoke: androidx.savedstate.SavedStateRegistryController.performRestore(android.os.Bundle):void
        // invoke: androidx.activity.contextaware.ContextAwareHelper.dispatchOnContextAvailable(android.content.Context):void
        // invoke: androidx.core.app.ComponentActivity.onCreate(android.os.Bundle):void
        // invoke: androidx.lifecycle.ReportFragment.injectIfNeededIn(android.app.Activity):void
        // invoke: androidx.activity.ComponentActivity.setContentView(int):void
    }
    public onRequestPermissionsResult(int, java.lang.String[], int[]):void {
        // registers=7, insnsUnits=36, instructions=18, tries=0
        // const-string: "androidx.activity.result.contract.extra.PERMISSIONS"
        // const-string: "androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS"
        // type-ref: android.content.Intent
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int[]):android.content.Intent
        // invoke: androidx.activity.result.ActivityResultRegistry.dispatchResult(int, int, android.content.Intent):boolean
        // invoke: androidx.core.app.ComponentActivity.onRequestPermissionsResult(int, java.lang.String[], int[]):void
    }
    public onRetainCustomNonConfigurationInstance():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final onRetainNonConfigurationInstance():java.lang.Object {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // type-ref: androidx.activity.ComponentActivity$NonConfigurationInstances
        // type-ref: androidx.activity.ComponentActivity$NonConfigurationInstances
        // field-ref: androidx.activity.ComponentActivity->mViewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity$NonConfigurationInstances->viewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.activity.ComponentActivity$NonConfigurationInstances->custom:java.lang.Object
        // field-ref: androidx.activity.ComponentActivity$NonConfigurationInstances->viewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: androidx.activity.ComponentActivity.onRetainCustomNonConfigurationInstance():java.lang.Object
        // invoke: androidx.activity.ComponentActivity.getLastNonConfigurationInstance():java.lang.Object
        // invoke: androidx.activity.ComponentActivity$NonConfigurationInstances.<init>():void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.activity.ComponentActivity->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.LifecycleRegistry.setCurrentState(androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.core.app.ComponentActivity.onSaveInstanceState(android.os.Bundle):void
        // invoke: androidx.savedstate.SavedStateRegistryController.performSave(android.os.Bundle):void
    }
    public peekAvailableContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // invoke: androidx.activity.contextaware.ContextAwareHelper.peekAvailableContext():android.content.Context
    }
    public final registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.activity.ComponentActivity->mActivityResultRegistry:androidx.activity.result.ActivityResultRegistry
        // invoke: androidx.activity.ComponentActivity.registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultRegistry, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
    }
    public final registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultRegistry, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // const-string: "activity_rq#"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.activity.ComponentActivity->mNextLocalRequestCode:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.activity.result.ActivityResultRegistry.register(java.lang.String, androidx.lifecycle.LifecycleOwner, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
    }
    public final removeOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // invoke: androidx.activity.contextaware.ContextAwareHelper.removeOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void
    }
    public reportFullyDrawn():void {
        // registers=3, insnsUnits=64, instructions=30, tries=1
        // const-string: "reportFullyDrawn() for "
        // const-string: "android.permission.UPDATE_DEVICE_STATS"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.tracing.Trace.isEnabled():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.activity.ComponentActivity.getComponentName():android.content.ComponentName
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.tracing.Trace.beginSection(java.lang.String):void
        // invoke: androidx.core.app.ComponentActivity.reportFullyDrawn():void
        // invoke: androidx.core.content.ContextCompat.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: androidx.core.app.ComponentActivity.reportFullyDrawn():void
        // invoke: androidx.tracing.Trace.endSection():void
        // invoke: androidx.tracing.Trace.endSection():void
    }
    public setContentView(int):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.activity.ComponentActivity.initViewTreeOwners():void
        // invoke: androidx.core.app.ComponentActivity.setContentView(int):void
    }
    public setContentView(android.view.View):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.activity.ComponentActivity.initViewTreeOwners():void
        // invoke: androidx.core.app.ComponentActivity.setContentView(android.view.View):void
    }
    public setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.activity.ComponentActivity.initViewTreeOwners():void
        // invoke: androidx.core.app.ComponentActivity.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public startActivityForResult(android.content.Intent, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ComponentActivity.startActivityForResult(android.content.Intent, int):void
    }
    public startActivityForResult(android.content.Intent, int, android.os.Bundle):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ComponentActivity.startActivityForResult(android.content.Intent, int, android.os.Bundle):void
    }
    public startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ComponentActivity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
    }
    public startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ComponentActivity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
    }
}
