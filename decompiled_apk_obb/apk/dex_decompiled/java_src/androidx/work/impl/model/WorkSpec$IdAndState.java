package androidx.work.impl.model;
// SourceFile: WorkSpec.java from classes.dex
public class WorkSpec$IdAndState {
    public java.lang.String id;
    public androidx.work.WorkInfo$State state;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=28, instructions=17, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // invoke: java.lang.String.hashCode():int
        // invoke: androidx.work.WorkInfo$State.hashCode():int
    }
}
