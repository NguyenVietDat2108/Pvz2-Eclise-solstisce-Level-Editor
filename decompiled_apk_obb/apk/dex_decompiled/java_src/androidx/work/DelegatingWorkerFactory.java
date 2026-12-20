package androidx.work;
// SourceFile: DelegatingWorkerFactory.java from classes.dex
public class DelegatingWorkerFactory extends androidx.work.WorkerFactory {
    private static final java.lang.String TAG;
    private final java.util.List mFactories;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "DelegatingWkrFctry"
        // field-ref: androidx.work.DelegatingWorkerFactory->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.work.DelegatingWorkerFactory->mFactories:java.util.List
        // invoke: androidx.work.WorkerFactory.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    public final addFactory(androidx.work.WorkerFactory):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.DelegatingWorkerFactory->mFactories:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final createWorker(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker {
        // registers=7, insnsUnits=54, instructions=30, tries=1
        // const-string: "Unable to instantiate a ListenableWorker (%s)"
        // type-ref: androidx.work.WorkerFactory
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.DelegatingWorkerFactory->mFactories:java.util.List
        // field-ref: androidx.work.DelegatingWorkerFactory->TAG:java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.WorkerFactory.createWorker(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    getFactories():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.DelegatingWorkerFactory->mFactories:java.util.List
    }
}
