package androidx.work;
// SourceFile: WorkInfo.java from classes.dex
public final class WorkInfo {
    private java.util.UUID mId;
    private androidx.work.Data mOutputData;
    private androidx.work.Data mProgress;
    private int mRunAttemptCount;
    private androidx.work.WorkInfo$State mState;
    private java.util.Set mTags;

    public <init>(java.util.UUID, androidx.work.WorkInfo$State, androidx.work.Data, java.util.List, androidx.work.Data, int):void {
        // registers=7, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mRunAttemptCount:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=77, instructions=44, tries=0
        // type-ref: androidx.work.WorkInfo
        // field-ref: androidx.work.WorkInfo->mRunAttemptCount:int
        // field-ref: androidx.work.WorkInfo->mRunAttemptCount:int
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
    }
    public getId():java.util.UUID {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
    }
    public getOutputData():androidx.work.Data {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
    }
    public getProgress():androidx.work.Data {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
    }
    public getRunAttemptCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mRunAttemptCount:int
    }
    public getState():androidx.work.WorkInfo$State {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
    }
    public getTags():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
    }
    public hashCode():int {
        // registers=3, insnsUnits=48, instructions=27, tries=0
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mRunAttemptCount:int
        // invoke: java.util.UUID.hashCode():int
        // invoke: androidx.work.WorkInfo$State.hashCode():int
        // invoke: androidx.work.Data.hashCode():int
        // invoke: java.util.Set.hashCode():int
        // invoke: androidx.work.Data.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=70, instructions=29, tries=0
        // const-string: "WorkInfo{mId='"
        // const-string: ", mState="
        // const-string: ", mOutputData="
        // const-string: ", mTags="
        // const-string: ", mProgress="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.WorkInfo->mId:java.util.UUID
        // field-ref: androidx.work.WorkInfo->mState:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo->mOutputData:androidx.work.Data
        // field-ref: androidx.work.WorkInfo->mTags:java.util.Set
        // field-ref: androidx.work.WorkInfo->mProgress:androidx.work.Data
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
