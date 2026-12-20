package androidx.fragment.app;
// SourceFile: FragmentActivity.java from classes.dex
class FragmentActivity$HostCallbacks extends androidx.fragment.app.FragmentHostCallback implements androidx.lifecycle.ViewModelStoreOwner, androidx.activity.OnBackPressedDispatcherOwner, androidx.activity.result.ActivityResultRegistryOwner, androidx.savedstate.SavedStateRegistryOwner, androidx.fragment.app.FragmentOnAttachListener {
    final androidx.fragment.app.FragmentActivity this$0;

    public <init>(androidx.fragment.app.FragmentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentHostCallback.<init>(androidx.fragment.app.FragmentActivity):void
    }
    public getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // field-ref: androidx.fragment.app.FragmentActivity->mFragmentLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
    }
    public getOnBackPressedDispatcher():androidx.activity.OnBackPressedDispatcher {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getOnBackPressedDispatcher():androidx.activity.OnBackPressedDispatcher
    }
    public getSavedStateRegistry():androidx.savedstate.SavedStateRegistry {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
    }
    public getViewModelStore():androidx.lifecycle.ViewModelStore {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getViewModelStore():androidx.lifecycle.ViewModelStore
    }
    public onAttachFragment(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.onAttachFragment(androidx.fragment.app.Fragment):void
    }
    public onDump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public onFindViewById(int):android.view.View {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.findViewById(int):android.view.View
    }
    public onGetHost():androidx.fragment.app.FragmentActivity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
    }
    public onGetHost():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentActivity$HostCallbacks.onGetHost():androidx.fragment.app.FragmentActivity
    }
    public onGetLayoutInflater():android.view.LayoutInflater {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getLayoutInflater():android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.cloneInContext(android.content.Context):android.view.LayoutInflater
    }
    public onGetWindowAnimations():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // field-ref: android.view.WindowManager$LayoutParams->windowAnimations:int
        // invoke: androidx.fragment.app.FragmentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
    }
    public onHasView():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.peekDecorView():android.view.View
    }
    public onHasWindowAnimations():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getWindow():android.view.Window
    }
    public onShouldSaveFragmentState(androidx.fragment.app.Fragment):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.isFinishing():boolean
    }
    public onShouldShowRequestPermissionRationale(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.core.app.ActivityCompat.shouldShowRequestPermissionRationale(android.app.Activity, java.lang.String):boolean
    }
    public onSupportInvalidateOptionsMenu():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentActivity$HostCallbacks->this$0:androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.supportInvalidateOptionsMenu():void
    }
}
