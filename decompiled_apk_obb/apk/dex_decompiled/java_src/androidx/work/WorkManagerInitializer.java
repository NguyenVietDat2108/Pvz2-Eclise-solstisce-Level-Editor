package androidx.work;
// SourceFile: WorkManagerInitializer.java from classes.dex
public final class WorkManagerInitializer implements androidx.startup.Initializer {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WrkMgrInitializer"
        // field-ref: androidx.work.WorkManagerInitializer->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(android.content.Context):androidx.work.WorkManager {
        // registers=6, insnsUnits=31, instructions=15, tries=0
        // const-string: "Initializing WorkManager with default configuration."
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.Configuration$Builder
        // field-ref: androidx.work.WorkManagerInitializer->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Configuration$Builder.<init>():void
        // invoke: androidx.work.Configuration$Builder.build():androidx.work.Configuration
        // invoke: androidx.work.WorkManager.initialize(android.content.Context, androidx.work.Configuration):void
        // invoke: androidx.work.WorkManager.getInstance(android.content.Context):androidx.work.WorkManager
    }
    public create(android.content.Context):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.WorkManagerInitializer.create(android.content.Context):androidx.work.WorkManager
    }
    public dependencies():java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.emptyList():java.util.List
    }
}
