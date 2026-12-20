package androidx.work.impl.model;
// SourceFile: WorkSpec.java from classes.dex
public class WorkSpec$WorkInfoPojo {
    public java.lang.String id;
    public androidx.work.Data output;
    public java.util.List progress;
    public int runAttemptCount;
    public androidx.work.WorkInfo$State state;
    public java.util.List tags;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=96, instructions=56, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=67, instructions=41, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // invoke: java.lang.String.hashCode():int
        // invoke: androidx.work.WorkInfo$State.hashCode():int
        // invoke: androidx.work.Data.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
    }
    public toWorkInfo():androidx.work.WorkInfo {
        // registers=9, insnsUnits=44, instructions=24, tries=0
        // type-ref: androidx.work.Data
        // type-ref: androidx.work.WorkInfo
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: androidx.work.WorkInfo.<init>(java.util.UUID, androidx.work.WorkInfo$State, androidx.work.Data, java.util.List, androidx.work.Data, int):void
    }
}
