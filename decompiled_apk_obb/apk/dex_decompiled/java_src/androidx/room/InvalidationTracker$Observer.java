package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
public abstract class InvalidationTracker$Observer {
    final java.lang.String[] mTables;

    protected <init>(java.lang.String, java.lang.String[]):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$Observer->mTables:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public <init>(java.lang.String[]):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$Observer->mTables:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    isRemote():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract onInvalidated(java.util.Set):void {
    }
}
