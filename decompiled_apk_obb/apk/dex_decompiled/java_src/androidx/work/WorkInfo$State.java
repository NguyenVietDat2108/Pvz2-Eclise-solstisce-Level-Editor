package androidx.work;
// SourceFile: WorkInfo.java from classes.dex
public final enum WorkInfo$State extends java.lang.Enum {
    private static final androidx.work.WorkInfo$State[] $VALUES;
    public static final enum androidx.work.WorkInfo$State BLOCKED;
    public static final enum androidx.work.WorkInfo$State CANCELLED;
    public static final enum androidx.work.WorkInfo$State ENQUEUED;
    public static final enum androidx.work.WorkInfo$State FAILED;
    public static final enum androidx.work.WorkInfo$State RUNNING;
    public static final enum androidx.work.WorkInfo$State SUCCEEDED;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "ENQUEUED"
        // const-string: "RUNNING"
        // const-string: "SUCCEEDED"
        // const-string: "FAILED"
        // const-string: "BLOCKED"
        // const-string: "CANCELLED"
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State[]
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->BLOCKED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->$VALUES:androidx.work.WorkInfo$State[]
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
        // invoke: androidx.work.WorkInfo$State.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.WorkInfo$State {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: androidx.work.WorkInfo$State
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.WorkInfo$State[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.WorkInfo$State[]
        // field-ref: androidx.work.WorkInfo$State->$VALUES:androidx.work.WorkInfo$State[]
        // invoke: androidx.work.WorkInfo$State[].clone():java.lang.Object
    }
    public isFinished():boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
    }
}
