package androidx.work;
// SourceFile: OutOfQuotaPolicy.java from classes.dex
public final enum OutOfQuotaPolicy extends java.lang.Enum {
    private static final androidx.work.OutOfQuotaPolicy[] $VALUES;
    public static final enum androidx.work.OutOfQuotaPolicy DROP_WORK_REQUEST;
    public static final enum androidx.work.OutOfQuotaPolicy RUN_AS_NON_EXPEDITED_WORK_REQUEST;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "RUN_AS_NON_EXPEDITED_WORK_REQUEST"
        // const-string: "DROP_WORK_REQUEST"
        // type-ref: androidx.work.OutOfQuotaPolicy
        // type-ref: androidx.work.OutOfQuotaPolicy
        // type-ref: androidx.work.OutOfQuotaPolicy[]
        // field-ref: androidx.work.OutOfQuotaPolicy->RUN_AS_NON_EXPEDITED_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.OutOfQuotaPolicy->DROP_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.OutOfQuotaPolicy->$VALUES:androidx.work.OutOfQuotaPolicy[]
        // invoke: androidx.work.OutOfQuotaPolicy.<init>(java.lang.String, int):void
        // invoke: androidx.work.OutOfQuotaPolicy.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.OutOfQuotaPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.OutOfQuotaPolicy
        // type-ref: androidx.work.OutOfQuotaPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.OutOfQuotaPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.OutOfQuotaPolicy[]
        // field-ref: androidx.work.OutOfQuotaPolicy->$VALUES:androidx.work.OutOfQuotaPolicy[]
        // invoke: androidx.work.OutOfQuotaPolicy[].clone():java.lang.Object
    }
}
