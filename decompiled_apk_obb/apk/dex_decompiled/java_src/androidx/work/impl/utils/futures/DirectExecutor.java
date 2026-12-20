package androidx.work.impl.utils.futures;
// SourceFile: DirectExecutor.java from classes.dex
final enum DirectExecutor extends java.lang.Enum implements java.util.concurrent.Executor {
    private static final androidx.work.impl.utils.futures.DirectExecutor[] $VALUES;
    public static final enum androidx.work.impl.utils.futures.DirectExecutor INSTANCE;

    static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "INSTANCE"
        // type-ref: androidx.work.impl.utils.futures.DirectExecutor
        // type-ref: androidx.work.impl.utils.futures.DirectExecutor[]
        // field-ref: androidx.work.impl.utils.futures.DirectExecutor->INSTANCE:androidx.work.impl.utils.futures.DirectExecutor
        // field-ref: androidx.work.impl.utils.futures.DirectExecutor->$VALUES:androidx.work.impl.utils.futures.DirectExecutor[]
        // invoke: androidx.work.impl.utils.futures.DirectExecutor.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.impl.utils.futures.DirectExecutor {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.futures.DirectExecutor
        // type-ref: androidx.work.impl.utils.futures.DirectExecutor
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.impl.utils.futures.DirectExecutor[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.futures.DirectExecutor[]
        // field-ref: androidx.work.impl.utils.futures.DirectExecutor->$VALUES:androidx.work.impl.utils.futures.DirectExecutor[]
        // invoke: androidx.work.impl.utils.futures.DirectExecutor[].clone():java.lang.Object
    }
    public execute(java.lang.Runnable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Runnable.run():void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "DirectExecutor"
    }
}
