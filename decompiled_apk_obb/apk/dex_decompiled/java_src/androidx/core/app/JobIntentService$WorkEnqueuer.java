package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
abstract class JobIntentService$WorkEnqueuer {
    final android.content.ComponentName mComponentName;
    boolean mHasJobId;
    int mJobId;

    <init>(android.content.ComponentName):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mComponentName:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
    }
    abstract enqueueWork(android.content.Intent):void {
    }
    ensureJobId(int):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Given job ID "
        // const-string: " is different than previous "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mHasJobId:boolean
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mHasJobId:boolean
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mJobId:int
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mJobId:int
        // field-ref: androidx.core.app.JobIntentService$WorkEnqueuer->mJobId:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public serviceProcessingFinished():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public serviceProcessingStarted():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public serviceStartReceived():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
