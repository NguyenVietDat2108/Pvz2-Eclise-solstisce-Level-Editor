package androidx.work;
// SourceFile: Operation.java from classes.dex
public final class Operation$State$FAILURE extends androidx.work.Operation$State {
    private final java.lang.Throwable mThrowable;

    public <init>(java.lang.Throwable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Operation$State$FAILURE->mThrowable:java.lang.Throwable
        // invoke: androidx.work.Operation$State.<init>():void
    }
    public getThrowable():java.lang.Throwable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Operation$State$FAILURE->mThrowable:java.lang.Throwable
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // const-string: "FAILURE (%s)"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.Operation$State$FAILURE->mThrowable:java.lang.Throwable
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
