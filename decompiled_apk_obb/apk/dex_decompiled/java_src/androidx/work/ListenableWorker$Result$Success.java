package androidx.work;
// SourceFile: ListenableWorker.java from classes.dex
public final class ListenableWorker$Result$Success extends androidx.work.ListenableWorker$Result {
    private final androidx.work.Data mOutputData;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // invoke: androidx.work.ListenableWorker$Result$Success.<init>(androidx.work.Data):void
    }
    public <init>(androidx.work.Data):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
        // invoke: androidx.work.ListenableWorker$Result.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Success
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
    }
    public getOutputData():androidx.work.Data {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
        // invoke: androidx.work.Data.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "Success {mOutputData="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.ListenableWorker$Result$Success->mOutputData:androidx.work.Data
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
