package androidx.fragment.app;
// SourceFile: FragmentActivity.java from classes.dex
public class FragmentActivity extends androidx.activity.ComponentActivity implements androidx.core.app.ActivityCompat$OnRequestPermissionsResultCallback, androidx.core.app.ActivityCompat$RequestPermissionsRequestCodeValidator {
    static final java.lang.String LIFECYCLE_TAG;
    boolean mCreated;
    final androidx.lifecycle.LifecycleRegistry mFragmentLifecycleRegistry;
    final androidx.fragment.app.FragmentController mFragments;
    boolean mResumed;
    boolean mStopped;

    public <init>():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity$HostCallbacks
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentActivity->mStopped:boolean
        // invoke: androidx.activity.ComponentActivity.<init>():void
        // invoke: androidx.fragment.app.FragmentActivity$HostCallbacks.<init>(androidx.fragment.app.FragmentActivity):void
        // invoke: androidx.fragment.app.FragmentController.createController(androidx.fragment.app.FragmentHostCallback):androidx.fragment.app.FragmentController
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.fragment.app.FragmentActivity.init():void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity$HostCallbacks
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentActivity->mStopped:boolean
        // invoke: androidx.activity.ComponentActivity.<init>(int):void
        // invoke: androidx.fragment.app.FragmentActivity$HostCallbacks.<init>(androidx.fragment.app.FragmentActivity):void
        // invoke: androidx.fragment.app.FragmentController.createController(androidx.fragment.app.FragmentHostCallback):androidx.fragment.app.FragmentController
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.fragment.app.FragmentActivity.init():void
    }
    private init():void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "android:support:lifecycle"
        // type-ref: androidx.fragment.app.-$$Lambda$FragmentActivity$t3WwJ1XbNlapyNW0l552nMkkXdo
        // type-ref: androidx.fragment.app.-$$Lambda$FragmentActivity$QtiQ2ZI3e38UkO1_xuJ8vE_JZj4
        // invoke: androidx.fragment.app.FragmentActivity.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.fragment.app.-$$Lambda$FragmentActivity$t3WwJ1XbNlapyNW0l552nMkkXdo.<init>(androidx.fragment.app.FragmentActivity):void
        // invoke: androidx.savedstate.SavedStateRegistry.registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void
        // invoke: androidx.fragment.app.-$$Lambda$FragmentActivity$QtiQ2ZI3e38UkO1_xuJ8vE_JZj4.<init>(androidx.fragment.app.FragmentActivity):void
        // invoke: androidx.fragment.app.FragmentActivity.addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void
    }
    private static markState(androidx.fragment.app.FragmentManager, androidx.lifecycle.Lifecycle$State):boolean {
        // registers=7, insnsUnits=90, instructions=48, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mViewLifecycleOwner:androidx.fragment.app.FragmentViewLifecycleOwner
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.fragment.app.FragmentManager.getFragments():java.util.List
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getHost():java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getChildFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentActivity.markState(androidx.fragment.app.FragmentManager, androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.setCurrentState(androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.lifecycle.LifecycleRegistry.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.setCurrentState(androidx.lifecycle.Lifecycle$State):void
    }
    final dispatchFragmentsOnCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=7, insnsUnits=100, instructions=42, tries=0
        // const-string: "Local FragmentActivity "
        // const-string: " State:"
        // const-string: "  "
        // const-string: "mCreated="
        // const-string: " mResumed="
        // const-string: " mStopped="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentActivity->mCreated:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mResumed:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.activity.ComponentActivity.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: androidx.fragment.app.FragmentActivity.getApplication():android.app.Application
        // invoke: androidx.loader.app.LoaderManager.getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager
        // invoke: androidx.loader.app.LoaderManager.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: androidx.fragment.app.FragmentController.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public getSupportFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.getSupportFragmentManager():androidx.fragment.app.FragmentManager
    }
    public getSupportLoaderManager():androidx.loader.app.LoaderManager {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.loader.app.LoaderManager.getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager
    }
    public lambda$init$0$FragmentActivity():android.os.Bundle {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.fragment.app.FragmentActivity.markFragmentsCreated():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: android.os.Bundle.<init>():void
    }
    public lambda$init$1$FragmentActivity(android.content.Context):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.attachHost(androidx.fragment.app.Fragment):void
    }
    markFragmentsCreated():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentActivity.markState(androidx.fragment.app.FragmentManager, androidx.lifecycle.Lifecycle$State):boolean
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onActivityResult(int, int, android.content.Intent):void
    }
    public onAttachFragment(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.fragment.app.FragmentController.dispatchConfigurationChanged(android.content.res.Configuration):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.activity.ComponentActivity.onCreate(android.os.Bundle):void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentController.dispatchCreate():void
    }
    public onCreatePanelMenu(int, android.view.Menu):boolean {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.activity.ComponentActivity.onCreatePanelMenu(int, android.view.Menu):boolean
        // invoke: androidx.fragment.app.FragmentActivity.getMenuInflater():android.view.MenuInflater
        // invoke: androidx.fragment.app.FragmentController.dispatchCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean
        // invoke: androidx.activity.ComponentActivity.onCreatePanelMenu(int, android.view.Menu):boolean
    }
    public onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.dispatchFragmentsOnCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
        // invoke: androidx.activity.ComponentActivity.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public onCreateView(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.dispatchFragmentsOnCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
        // invoke: androidx.activity.ComponentActivity.onCreateView(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.activity.ComponentActivity.onDestroy():void
        // invoke: androidx.fragment.app.FragmentController.dispatchDestroy():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
    public onLowMemory():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.activity.ComponentActivity.onLowMemory():void
        // invoke: androidx.fragment.app.FragmentController.dispatchLowMemory():void
    }
    public onMenuItemSelected(int, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=29, instructions=18, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.activity.ComponentActivity.onMenuItemSelected(int, android.view.MenuItem):boolean
        // invoke: androidx.fragment.app.FragmentController.dispatchContextItemSelected(android.view.MenuItem):boolean
        // invoke: androidx.fragment.app.FragmentController.dispatchOptionsItemSelected(android.view.MenuItem):boolean
    }
    public onMultiWindowModeChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.dispatchMultiWindowModeChanged(boolean):void
    }
    protected onNewIntent(android.content.Intent):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onNewIntent(android.content.Intent):void
    }
    public onPanelClosed(int, android.view.Menu):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.dispatchOptionsMenuClosed(android.view.Menu):void
        // invoke: androidx.activity.ComponentActivity.onPanelClosed(int, android.view.Menu):void
    }
    protected onPause():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mResumed:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.activity.ComponentActivity.onPause():void
        // invoke: androidx.fragment.app.FragmentController.dispatchPause():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
    public onPictureInPictureModeChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.dispatchPictureInPictureModeChanged(boolean):void
    }
    protected onPostResume():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.activity.ComponentActivity.onPostResume():void
        // invoke: androidx.fragment.app.FragmentActivity.onResumeFragments():void
    }
    protected onPrepareOptionsPanel(android.view.View, android.view.Menu):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.activity.ComponentActivity.onPreparePanel(int, android.view.View, android.view.Menu):boolean
    }
    public onPreparePanel(int, android.view.View, android.view.Menu):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentActivity.onPrepareOptionsPanel(android.view.View, android.view.Menu):boolean
        // invoke: androidx.fragment.app.FragmentController.dispatchPrepareOptionsMenu(android.view.Menu):boolean
        // invoke: androidx.activity.ComponentActivity.onPreparePanel(int, android.view.View, android.view.Menu):boolean
    }
    public onRequestPermissionsResult(int, java.lang.String[], int[]):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onRequestPermissionsResult(int, java.lang.String[], int[]):void
    }
    protected onResume():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mResumed:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onResume():void
        // invoke: androidx.fragment.app.FragmentController.execPendingActions():boolean
    }
    protected onResumeFragments():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentController.dispatchResume():void
    }
    protected onStart():void {
        // registers=3, insnsUnits=41, instructions=19, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mCreated:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mCreated:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
        // invoke: androidx.activity.ComponentActivity.onStart():void
        // invoke: androidx.fragment.app.FragmentController.dispatchActivityCreated():void
        // invoke: androidx.fragment.app.FragmentController.execPendingActions():boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.fragment.app.FragmentController.dispatchStart():void
    }
    public onStateNotSaved():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // invoke: androidx.fragment.app.FragmentController.noteStateNotSaved():void
    }
    protected onStop():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity->mStopped:boolean
        // field-ref: androidx.fragment.app.FragmentActivity->mFragments:androidx.fragment.app.FragmentController
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.activity.ComponentActivity.onStop():void
        // invoke: androidx.fragment.app.FragmentActivity.markFragmentsCreated():void
        // invoke: androidx.fragment.app.FragmentController.dispatchStop():void
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
    public setEnterSharedElementCallback(androidx.core.app.SharedElementCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ActivityCompat.setEnterSharedElementCallback(android.app.Activity, androidx.core.app.SharedElementCallback):void
    }
    public setExitSharedElementCallback(androidx.core.app.SharedElementCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ActivityCompat.setExitSharedElementCallback(android.app.Activity, androidx.core.app.SharedElementCallback):void
    }
    public startActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.startActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void
    }
    public startActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.core.app.ActivityCompat.startActivityForResult(android.app.Activity, android.content.Intent, int, android.os.Bundle):void
        // invoke: androidx.fragment.app.Fragment.startActivityForResult(android.content.Intent, int, android.os.Bundle):void
    }
    public startIntentSenderFromFragment(androidx.fragment.app.Fragment, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=18, insnsUnits=22, instructions=15, tries=0
        // invoke: androidx.core.app.ActivityCompat.startIntentSenderForResult(android.app.Activity, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
        // invoke: androidx.fragment.app.Fragment.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
    }
    public supportFinishAfterTransition():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ActivityCompat.finishAfterTransition(android.app.Activity):void
    }
    public supportInvalidateOptionsMenu():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.invalidateOptionsMenu():void
    }
    public supportPostponeEnterTransition():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ActivityCompat.postponeEnterTransition(android.app.Activity):void
    }
    public supportStartPostponedEnterTransition():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.ActivityCompat.startPostponedEnterTransition(android.app.Activity):void
    }
    public final validateRequestPermissionsRequestCode(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
