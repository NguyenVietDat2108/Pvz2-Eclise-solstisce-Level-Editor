package androidx.work;
// SourceFile: ExistingPeriodicWorkPolicy.java from classes.dex
public final enum ExistingPeriodicWorkPolicy extends java.lang.Enum {
    private static final androidx.work.ExistingPeriodicWorkPolicy[] $VALUES;
    public static final enum androidx.work.ExistingPeriodicWorkPolicy KEEP;
    public static final enum androidx.work.ExistingPeriodicWorkPolicy REPLACE;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "REPLACE"
        // const-string: "KEEP"
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy[]
        // field-ref: androidx.work.ExistingPeriodicWorkPolicy->REPLACE:androidx.work.ExistingPeriodicWorkPolicy
        // field-ref: androidx.work.ExistingPeriodicWorkPolicy->KEEP:androidx.work.ExistingPeriodicWorkPolicy
        // field-ref: androidx.work.ExistingPeriodicWorkPolicy->$VALUES:androidx.work.ExistingPeriodicWorkPolicy[]
        // invoke: androidx.work.ExistingPeriodicWorkPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.ExistingPeriodicWorkPolicy.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.ExistingPeriodicWorkPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.ExistingPeriodicWorkPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.ExistingPeriodicWorkPolicy[]
        // field-ref: androidx.work.ExistingPeriodicWorkPolicy->$VALUES:androidx.work.ExistingPeriodicWorkPolicy[]
        // invoke: androidx.work.ExistingPeriodicWorkPolicy[].clone():java.lang.Object
    }
}
