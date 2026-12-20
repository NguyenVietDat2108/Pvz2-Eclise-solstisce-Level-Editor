package androidx.work;
// SourceFile: WorkerFactory.java from classes.dex
public abstract class WorkerFactory {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkerFactory"
        // field-ref: androidx.work.WorkerFactory->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultWorkerFactory():androidx.work.WorkerFactory {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.WorkerFactory$1
        // invoke: androidx.work.WorkerFactory$1.<init>():void
    }
    public abstract createWorker(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker {
    }
    public final createWorkerWithDefaultFallback(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker {
        // registers=14, insnsUnits=149, instructions=76, tries=2
        // const-string: "Invalid class: "
        // const-string: "Could not instantiate "
        // const-string: "WorkerFactory (%s) returned an instance of a ListenableWorker (%s) which has already been invoked. createWorker() must always return a new instance of a ListenableWorker."
        // type-ref: androidx.work.ListenableWorker
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: androidx.work.WorkerParameters
        // type-ref: java.lang.Object[]
        // type-ref: androidx.work.ListenableWorker
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.WorkerFactory->TAG:java.lang.String
        // field-ref: androidx.work.WorkerFactory->TAG:java.lang.String
        // invoke: androidx.work.WorkerFactory.createWorker(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ListenableWorker.isUsed():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
