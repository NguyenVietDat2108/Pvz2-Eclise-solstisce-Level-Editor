package androidx.loader.app;
// SourceFile: LoaderManagerImpl.java from classes.dex
public class LoaderManagerImpl$LoaderInfo extends androidx.lifecycle.MutableLiveData implements androidx.loader.content.Loader$OnLoadCompleteListener {
    private final android.os.Bundle mArgs;
    private final int mId;
    private androidx.lifecycle.LifecycleOwner mLifecycleOwner;
    private final androidx.loader.content.Loader mLoader;
    private androidx.loader.app.LoaderManagerImpl$LoaderObserver mObserver;
    private androidx.loader.content.Loader mPriorLoader;

    <init>(int, android.os.Bundle, androidx.loader.content.Loader, androidx.loader.content.Loader):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mId:int
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mArgs:android.os.Bundle
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mPriorLoader:androidx.loader.content.Loader
        // invoke: androidx.lifecycle.MutableLiveData.<init>():void
        // invoke: androidx.loader.content.Loader.registerListener(int, androidx.loader.content.Loader$OnLoadCompleteListener):void
    }
    destroy(boolean):androidx.loader.content.Loader {
        // registers=4, insnsUnits=74, instructions=33, tries=0
        // const-string: "  Destroying: "
        // const-string: "LoaderManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mPriorLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.content.Loader.cancelLoad():boolean
        // invoke: androidx.loader.content.Loader.abandon():void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.removeObserver(androidx.lifecycle.Observer):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderObserver.reset():void
        // invoke: androidx.loader.content.Loader.unregisterListener(androidx.loader.content.Loader$OnLoadCompleteListener):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderObserver.hasDeliveredData():boolean
        // invoke: androidx.loader.content.Loader.reset():void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=8, insnsUnits=134, instructions=55, tries=0
        // const-string: "mId="
        // const-string: " mArgs="
        // const-string: "mLoader="
        // const-string: "  "
        // const-string: "mCallbacks="
        // const-string: "mData="
        // const-string: "mStarted="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mId:int
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mArgs:android.os.Bundle
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.loader.content.Loader.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderObserver.dump(java.lang.String, java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.getLoader():androidx.loader.content.Loader
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.getValue():java.lang.Object
        // invoke: androidx.loader.content.Loader.dataToString(java.lang.Object):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.hasActiveObservers():boolean
        // invoke: java.io.PrintWriter.println(boolean):void
    }
    getLoader():androidx.loader.content.Loader {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
    }
    isCallbackWaitingForData():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.hasActiveObservers():boolean
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderObserver.hasDeliveredData():boolean
    }
    markForRedelivery():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // invoke: androidx.lifecycle.MutableLiveData.removeObserver(androidx.lifecycle.Observer):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.observe(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Observer):void
    }
    protected onActive():void {
        // registers=3, insnsUnits=32, instructions=14, tries=0
        // const-string: "  Starting: "
        // const-string: "LoaderManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.content.Loader.startLoading():void
    }
    protected onInactive():void {
        // registers=3, insnsUnits=32, instructions=14, tries=0
        // const-string: "  Stopping: "
        // const-string: "LoaderManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.content.Loader.stopLoading():void
    }
    public onLoadComplete(androidx.loader.content.Loader, java.lang.Object):void {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: "LoaderManager"
        // const-string: "onLoadComplete: "
        // const-string: "onLoadComplete was incorrectly called on a background thread"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.setValue(java.lang.Object):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.postValue(java.lang.Object):void
    }
    public removeObserver(androidx.lifecycle.Observer):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // invoke: androidx.lifecycle.MutableLiveData.removeObserver(androidx.lifecycle.Observer):void
    }
    setCallback(androidx.lifecycle.LifecycleOwner, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLifecycleOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mObserver:androidx.loader.app.LoaderManagerImpl$LoaderObserver
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderObserver.<init>(androidx.loader.content.Loader, androidx.loader.app.LoaderManager$LoaderCallbacks):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.observe(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Observer):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.removeObserver(androidx.lifecycle.Observer):void
    }
    public setValue(java.lang.Object):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mPriorLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mPriorLoader:androidx.loader.content.Loader
        // invoke: androidx.lifecycle.MutableLiveData.setValue(java.lang.Object):void
        // invoke: androidx.loader.content.Loader.reset():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=53, instructions=23, tries=0
        // const-string: "LoaderInfo{"
        // const-string: " #"
        // const-string: " : "
        // const-string: "}}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mId:int
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo->mLoader:androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.util.DebugUtils.buildShortClassTag(java.lang.Object, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
