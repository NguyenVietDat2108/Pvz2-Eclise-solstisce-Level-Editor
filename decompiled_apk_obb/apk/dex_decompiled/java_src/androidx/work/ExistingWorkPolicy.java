package androidx.work;
// SourceFile: ExistingWorkPolicy.java from classes.dex
public final enum ExistingWorkPolicy extends java.lang.Enum {
    private static final androidx.work.ExistingWorkPolicy[] $VALUES;
    public static final enum androidx.work.ExistingWorkPolicy APPEND;
    public static final enum androidx.work.ExistingWorkPolicy APPEND_OR_REPLACE;
    public static final enum androidx.work.ExistingWorkPolicy KEEP;
    public static final enum androidx.work.ExistingWorkPolicy REPLACE;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "REPLACE"
        // const-string: "KEEP"
        // const-string: "APPEND"
        // const-string: "APPEND_OR_REPLACE"
        // type-ref: androidx.work.ExistingWorkPolicy
        // type-ref: androidx.work.ExistingWorkPolicy
        // type-ref: androidx.work.ExistingWorkPolicy
        // type-ref: androidx.work.ExistingWorkPolicy
        // type-ref: androidx.work.ExistingWorkPolicy[]
        // field-ref: androidx.work.ExistingWorkPolicy->REPLACE:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->APPEND:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->APPEND_OR_REPLACE:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->$VALUES:androidx.work.ExistingWorkPolicy[]
        // invoke: androidx.work.ExistingWorkPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.ExistingWorkPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.ExistingWorkPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.ExistingWorkPolicy.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.ExistingWorkPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.ExistingWorkPolicy
        // type-ref: androidx.work.ExistingWorkPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.ExistingWorkPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.ExistingWorkPolicy[]
        // field-ref: androidx.work.ExistingWorkPolicy->$VALUES:androidx.work.ExistingWorkPolicy[]
        // invoke: androidx.work.ExistingWorkPolicy[].clone():java.lang.Object
    }
}
