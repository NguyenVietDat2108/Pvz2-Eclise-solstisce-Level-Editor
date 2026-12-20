package androidx.loader.app;
// SourceFile: LoaderManagerImpl.java from classes.dex
class LoaderManagerImpl$LoaderObserver implements androidx.lifecycle.Observer {
    private final androidx.loader.app.LoaderManager$LoaderCallbacks mCallback;
    private boolean mDeliveredData;
    private final androidx.loader.content.Loader mLoader;

    <init>(androidx.loader.content.Loader, androidx.loader.app.LoaderManager$LoaderCallbacks):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mDeliveredData:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mCallback:androidx.loader.app.LoaderManager$LoaderCallbacks
        // invoke: java.lang.Object.<init>():void
    }
    public dump(java.lang.String, java.io.PrintWriter):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "mDeliveredData="
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mDeliveredData:boolean
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
    }
    hasDeliveredData():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mDeliveredData:boolean
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=53, instructions=24, tries=0
        // const-string: "  onLoadFinished in "
        // const-string: ": "
        // const-string: "LoaderManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mCallback:androidx.loader.app.LoaderManager$LoaderCallbacks
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mDeliveredData:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.loader.content.Loader.dataToString(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManager$LoaderCallbacks.onLoadFinished(androidx.loader.content.Loader, java.lang.Object):void
    }
    reset():void {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // const-string: "  Resetting: "
        // const-string: "LoaderManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mDeliveredData:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl->DEBUG:boolean
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mCallback:androidx.loader.app.LoaderManager$LoaderCallbacks
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mLoader:androidx.loader.content.Loader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.loader.app.LoaderManager$LoaderCallbacks.onLoaderReset(androidx.loader.content.Loader):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderObserver->mCallback:androidx.loader.app.LoaderManager$LoaderCallbacks
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
