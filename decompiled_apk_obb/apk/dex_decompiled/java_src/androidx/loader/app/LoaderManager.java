package androidx.loader.app;
// SourceFile: LoaderManager.java from classes.dex
public abstract class LoaderManager {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static enableDebugLogging(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
    }
    public static getInstance(androidx.lifecycle.LifecycleOwner):androidx.loader.app.LoaderManager {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // invoke: androidx.lifecycle.ViewModelStoreOwner.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.loader.app.LoaderManagerImpl.<init>(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.ViewModelStore):void
    }
    public abstract destroyLoader(int):void {
    }
    public abstract dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
    }
    public abstract getLoader(int):androidx.loader.content.Loader {
    }
    public hasRunningLoaders():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract initLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader {
    }
    public abstract markForRedelivery():void {
    }
    public abstract restartLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader {
    }
}
