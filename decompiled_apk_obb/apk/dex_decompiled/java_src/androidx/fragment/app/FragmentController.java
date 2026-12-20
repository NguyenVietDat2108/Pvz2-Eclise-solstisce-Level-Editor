package androidx.fragment.app;
// SourceFile: FragmentController.java from classes.dex
public class FragmentController {
    private final androidx.fragment.app.FragmentHostCallback mHost;

    private <init>(androidx.fragment.app.FragmentHostCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: java.lang.Object.<init>():void
    }
    public static createController(androidx.fragment.app.FragmentHostCallback):androidx.fragment.app.FragmentController {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "callbacks == null"
        // type-ref: androidx.fragment.app.FragmentController
        // type-ref: androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentController.<init>(androidx.fragment.app.FragmentHostCallback):void
    }
    public attachHost(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.attachController(androidx.fragment.app.FragmentHostCallback, androidx.fragment.app.FragmentContainer, androidx.fragment.app.Fragment):void
    }
    public dispatchActivityCreated():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchActivityCreated():void
    }
    public dispatchConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchConfigurationChanged(android.content.res.Configuration):void
    }
    public dispatchContextItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchContextItemSelected(android.view.MenuItem):boolean
    }
    public dispatchCreate():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchCreate():void
    }
    public dispatchCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchCreateOptionsMenu(android.view.Menu, android.view.MenuInflater):boolean
    }
    public dispatchDestroy():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchDestroy():void
    }
    public dispatchDestroyView():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchDestroyView():void
    }
    public dispatchLowMemory():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchLowMemory():void
    }
    public dispatchMultiWindowModeChanged(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchMultiWindowModeChanged(boolean):void
    }
    public dispatchOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchOptionsItemSelected(android.view.MenuItem):boolean
    }
    public dispatchOptionsMenuClosed(android.view.Menu):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchOptionsMenuClosed(android.view.Menu):void
    }
    public dispatchPause():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchPause():void
    }
    public dispatchPictureInPictureModeChanged(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchPictureInPictureModeChanged(boolean):void
    }
    public dispatchPrepareOptionsMenu(android.view.Menu):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchPrepareOptionsMenu(android.view.Menu):boolean
    }
    public dispatchReallyStop():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public dispatchResume():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchResume():void
    }
    public dispatchStart():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchStart():void
    }
    public dispatchStop():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.dispatchStop():void
    }
    public doLoaderDestroy():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public doLoaderRetain():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public doLoaderStart():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public doLoaderStop(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public dumpLoaders(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public execPendingActions():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.execPendingActions(boolean):boolean
    }
    public findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
    }
    public getActiveFragments(java.util.List):java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getActiveFragments():java.util.List
    }
    public getActiveFragmentsCount():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getActiveFragmentCount():int
    }
    public getSupportFragmentManager():androidx.fragment.app.FragmentManager {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
    }
    public getSupportLoaderManager():androidx.loader.app.LoaderManager {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Loaders are managed separately from FragmentController, use LoaderManager.getInstance() to obtain a LoaderManager."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public noteStateNotSaved():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.noteStateNotSaved():void
    }
    public onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLayoutInflaterFactory():android.view.LayoutInflater$Factory2
        // invoke: android.view.LayoutInflater$Factory2.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public reportLoaderStart():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public restoreAllState(android.os.Parcelable, androidx.fragment.app.FragmentManagerNonConfig):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.restoreAllState(android.os.Parcelable, androidx.fragment.app.FragmentManagerNonConfig):void
    }
    public restoreAllState(android.os.Parcelable, java.util.List):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerNonConfig
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.<init>(java.util.Collection, java.util.Map, java.util.Map):void
        // invoke: androidx.fragment.app.FragmentManager.restoreAllState(android.os.Parcelable, androidx.fragment.app.FragmentManagerNonConfig):void
    }
    public restoreLoaderNonConfig(androidx.collection.SimpleArrayMap):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public restoreSaveState(android.os.Parcelable):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig()."
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.restoreSaveState(android.os.Parcelable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public retainLoaderNonConfig():androidx.collection.SimpleArrayMap {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public retainNestedNonConfig():androidx.fragment.app.FragmentManagerNonConfig {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.retainNonConfig():androidx.fragment.app.FragmentManagerNonConfig
    }
    public retainNonConfig():java.util.List {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.retainNonConfig():androidx.fragment.app.FragmentManagerNonConfig
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.getFragments():java.util.Collection
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.getFragments():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public saveAllState():android.os.Parcelable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentController->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.saveAllState():android.os.Parcelable
    }
}
