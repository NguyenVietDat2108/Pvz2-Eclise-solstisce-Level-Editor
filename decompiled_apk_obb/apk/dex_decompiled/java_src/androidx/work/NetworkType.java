package androidx.work;
// SourceFile: NetworkType.java from classes.dex
public final enum NetworkType extends java.lang.Enum {
    private static final androidx.work.NetworkType[] $VALUES;
    public static final enum androidx.work.NetworkType CONNECTED;
    public static final enum androidx.work.NetworkType METERED;
    public static final enum androidx.work.NetworkType NOT_REQUIRED;
    public static final enum androidx.work.NetworkType NOT_ROAMING;
    public static final enum androidx.work.NetworkType TEMPORARILY_UNMETERED;
    public static final enum androidx.work.NetworkType UNMETERED;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "NOT_REQUIRED"
        // const-string: "CONNECTED"
        // const-string: "UNMETERED"
        // const-string: "NOT_ROAMING"
        // const-string: "METERED"
        // const-string: "TEMPORARILY_UNMETERED"
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType[]
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->CONNECTED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->UNMETERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->NOT_ROAMING:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->METERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->TEMPORARILY_UNMETERED:androidx.work.NetworkType
        // field-ref: androidx.work.NetworkType->$VALUES:androidx.work.NetworkType[]
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
        // invoke: androidx.work.NetworkType.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.work.NetworkType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.NetworkType
        // type-ref: androidx.work.NetworkType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.work.NetworkType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.NetworkType[]
        // field-ref: androidx.work.NetworkType->$VALUES:androidx.work.NetworkType[]
        // invoke: androidx.work.NetworkType[].clone():java.lang.Object
    }
}
