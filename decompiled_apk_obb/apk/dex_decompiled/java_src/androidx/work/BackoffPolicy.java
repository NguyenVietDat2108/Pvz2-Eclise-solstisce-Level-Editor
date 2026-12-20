package androidx.work;
// SourceFile: BackoffPolicy.java from classes.dex
public final enum BackoffPolicy extends java.lang.Enum {
    private static final androidx.work.BackoffPolicy[] $VALUES;
    public static final enum androidx.work.BackoffPolicy EXPONENTIAL;
    public static final enum androidx.work.BackoffPolicy LINEAR;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "EXPONENTIAL"
        // const-string: "LINEAR"
        // type-ref: androidx.work.BackoffPolicy
        // type-ref: androidx.work.BackoffPolicy
        // type-ref: androidx.work.BackoffPolicy[]
        // field-ref: androidx.work.BackoffPolicy->EXPONENTIAL:androidx.work.BackoffPolicy
        // field-ref: androidx.work.BackoffPolicy->LINEAR:androidx.work.BackoffPolicy
        // field-ref: androidx.work.BackoffPolicy->$VALUES:androidx.work.BackoffPolicy[]
        // invoke: androidx.work.BackoffPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.BackoffPolicy.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.BackoffPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.BackoffPolicy
        // type-ref: androidx.work.BackoffPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.BackoffPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.BackoffPolicy[]
        // field-ref: androidx.work.BackoffPolicy->$VALUES:androidx.work.BackoffPolicy[]
        // invoke: androidx.work.BackoffPolicy[].clone():java.lang.Object
    }
}
