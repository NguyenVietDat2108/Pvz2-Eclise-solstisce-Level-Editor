package androidx.work;
// SourceFile: WorkRequest.java from classes.dex
public abstract class WorkRequest {
    public static final long DEFAULT_BACKOFF_DELAY_MILLIS;
    public static final long MAX_BACKOFF_MILLIS;
    public static final long MIN_BACKOFF_MILLIS;
    private java.util.UUID mId;
    private java.util.Set mTags;
    private androidx.work.impl.model.WorkSpec mWorkSpec;

    protected <init>(java.util.UUID, androidx.work.impl.model.WorkSpec, java.util.Set):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest->mId:java.util.UUID
        // field-ref: androidx.work.WorkRequest->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.WorkRequest->mTags:java.util.Set
        // invoke: java.lang.Object.<init>():void
    }
    public getId():java.util.UUID {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkRequest->mId:java.util.UUID
    }
    public getStringId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.WorkRequest->mId:java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    public getTags():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkRequest->mTags:java.util.Set
    }
    public getWorkSpec():androidx.work.impl.model.WorkSpec {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkRequest->mWorkSpec:androidx.work.impl.model.WorkSpec
    }
}
