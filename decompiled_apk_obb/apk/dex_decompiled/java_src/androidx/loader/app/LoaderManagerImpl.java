package androidx.loader.app;
// SourceFile: LoaderManagerImpl.java from classes.dex
class LoaderManagerImpl extends androidx.loader.app.LoaderManager {
    static boolean DEBUG;
    static final java.lang.String TAG;
    private final androidx.lifecycle.LifecycleOwner mLifecycleOwner;
    private final androidx.loader.app.LoaderManagerImpl$LoaderViewModel mLoaderViewModel;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.ViewModelStore):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManager.<init>():void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.getInstance(androidx.lifecycle.ViewModelStore):androidx.loader.app.LoaderManagerImpl$LoaderViewModel
    }
    private createAndInstallLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks, androidx.loader.content.Loader):androidx.loader.content.Loader {
        // registers=7, insnsUnits=122, instructions=57, tries=2
        // const-string: "Object returned from onCreateLoader must not be a non-static inner member class: "
        // const-string: "LoaderManager"
        // const-string: "  Created new loader "
        // const-string: "Object returned from onCreateLoader must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.startCreatingLoader():void
        // invoke: androidx.loader.app.LoaderManager$LoaderCallbacks.onCreateLoader(int, android.os.Bundle):androidx.loader.content.Loader
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isMemberClass():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.<init>(int, android.os.Bundle, androidx.loader.content.Loader, androidx.loader.content.Loader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.putLoader(int, androidx.loader.app.LoaderManagerImpl$LoaderInfo):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.finishCreatingLoader():void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.setCallback(androidx.lifecycle.LifecycleOwner, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.finishCreatingLoader():void
    }
    public destroyLoader(int):void {
        // registers=4, insnsUnits=86, instructions=40, tries=0
        // const-string: "destroyLoader in "
        // const-string: " of "
        // const-string: "LoaderManager"
        // const-string: "destroyLoader must be called on the main thread"
        // const-string: "Called while creating a loader"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.isCreatingLoader():boolean
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.getLoader(int):androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.destroy(boolean):androidx.loader.content.Loader
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.removeLoader(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public getLoader(int):androidx.loader.content.Loader {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // const-string: "Called while creating a loader"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.isCreatingLoader():boolean
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.getLoader(int):androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.getLoader():androidx.loader.content.Loader
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public hasRunningLoaders():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.hasRunningLoaders():boolean
    }
    public initLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader {
        // registers=8, insnsUnits=113, instructions=53, tries=0
        // const-string: "LoaderManager"
        // const-string: "initLoader in "
        // const-string: ": args="
        // const-string: "  Re-using existing loader "
        // const-string: "initLoader must be called on the main thread"
        // const-string: "Called while creating a loader"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.isCreatingLoader():boolean
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.getLoader(int):androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl.createAndInstallLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks, androidx.loader.content.Loader):androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.setCallback(androidx.lifecycle.LifecycleOwner, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public markForRedelivery():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.markForRedelivery():void
    }
    public restartLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader {
        // registers=6, insnsUnits=87, instructions=42, tries=0
        // const-string: "restartLoader in "
        // const-string: ": args="
        // const-string: "LoaderManager"
        // const-string: "restartLoader must be called on the main thread"
        // const-string: "Called while creating a loader"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLoaderViewModel:androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.isCreatingLoader():boolean
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel.getLoader(int):androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.destroy(boolean):androidx.loader.content.Loader
        // invoke: androidx.loader.app.LoaderManagerImpl.createAndInstallLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks, androidx.loader.content.Loader):androidx.loader.content.Loader
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=43, instructions=19, tries=0
        // const-string: "LoaderManager{"
        // const-string: " in "
        // const-string: "}}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.util.DebugUtils.buildShortClassTag(java.lang.Object, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
