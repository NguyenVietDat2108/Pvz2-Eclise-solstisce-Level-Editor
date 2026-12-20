package androidx.loader.app;
// SourceFile: LoaderManagerImpl.java from classes.dex
class LoaderManagerImpl$LoaderViewModel extends androidx.lifecycle.ViewModel {
    private static final androidx.lifecycle.ViewModelProvider$Factory FACTORY;
    private boolean mCreatingLoader;
    private androidx.collection.SparseArrayCompat mLoaders;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel$1
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->FACTORY:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderViewModel$1.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mCreatingLoader:boolean
        // invoke: androidx.lifecycle.ViewModel.<init>():void
        // invoke: androidx.collection.SparseArrayCompat.<init>():void
    }
    static getInstance(androidx.lifecycle.ViewModelStore):androidx.loader.app.LoaderManagerImpl$LoaderViewModel {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.lifecycle.ViewModelProvider
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->FACTORY:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.lifecycle.ViewModelProvider.<init>(androidx.lifecycle.ViewModelStore, androidx.lifecycle.ViewModelProvider$Factory):void
        // invoke: androidx.lifecycle.ViewModelProvider.get(java.lang.Class):androidx.lifecycle.ViewModel
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=9, insnsUnits=86, instructions=39, tries=0
        // const-string: "Loaders:"
        // const-string: "    "
        // const-string: "  #"
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.collection.SparseArrayCompat.keyAt(int):int
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    finishCreatingLoader():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mCreatingLoader:boolean
    }
    getLoader(int):androidx.loader.app.LoaderManagerImpl$LoaderInfo {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.get(int):java.lang.Object
    }
    hasRunningLoaders():boolean {
        // registers=5, insnsUnits=30, instructions=18, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.isCallbackWaitingForData():boolean
    }
    isCreatingLoader():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mCreatingLoader:boolean
    }
    markForRedelivery():void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.markForRedelivery():void
    }
    protected onCleared():void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: androidx.loader.app.LoaderManagerImpl$LoaderInfo
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.lifecycle.ViewModel.onCleared():void
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: androidx.loader.app.LoaderManagerImpl$LoaderInfo.destroy(boolean):androidx.loader.content.Loader
        // invoke: androidx.collection.SparseArrayCompat.clear():void
    }
    putLoader(int, androidx.loader.app.LoaderManagerImpl$LoaderInfo):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
    }
    removeLoader(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mLoaders:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.remove(int):void
    }
    startCreatingLoader():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.loader.app.LoaderManagerImpl$LoaderViewModel->mCreatingLoader:boolean
    }
}
