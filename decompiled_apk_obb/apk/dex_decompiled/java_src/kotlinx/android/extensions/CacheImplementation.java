package kotlinx.android.extensions;
// SourceFile: CacheImplementation.kt from classes.dex
public final enum CacheImplementation extends java.lang.Enum {
    private static final kotlinx.android.extensions.CacheImplementation[] $VALUES;
    public static final kotlinx.android.extensions.CacheImplementation$Companion Companion;
    private static final kotlinx.android.extensions.CacheImplementation DEFAULT;
    public static final enum kotlinx.android.extensions.CacheImplementation HASH_MAP;
    public static final enum kotlinx.android.extensions.CacheImplementation NO_CACHE;
    public static final enum kotlinx.android.extensions.CacheImplementation SPARSE_ARRAY;

    private static final $values():kotlinx.android.extensions.CacheImplementation[] {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // type-ref: kotlinx.android.extensions.CacheImplementation[]
        // field-ref: kotlinx.android.extensions.CacheImplementation->SPARSE_ARRAY:kotlinx.android.extensions.CacheImplementation
        // field-ref: kotlinx.android.extensions.CacheImplementation->HASH_MAP:kotlinx.android.extensions.CacheImplementation
        // field-ref: kotlinx.android.extensions.CacheImplementation->NO_CACHE:kotlinx.android.extensions.CacheImplementation
    }
    static <clinit>():void {
        // registers=4, insnsUnits=47, instructions=24, tries=0
        // const-string: "SPARSE_ARRAY"
        // const-string: "HASH_MAP"
        // const-string: "NO_CACHE"
        // type-ref: kotlinx.android.extensions.CacheImplementation
        // type-ref: kotlinx.android.extensions.CacheImplementation
        // type-ref: kotlinx.android.extensions.CacheImplementation
        // type-ref: kotlinx.android.extensions.CacheImplementation$Companion
        // field-ref: kotlinx.android.extensions.CacheImplementation->SPARSE_ARRAY:kotlinx.android.extensions.CacheImplementation
        // field-ref: kotlinx.android.extensions.CacheImplementation->HASH_MAP:kotlinx.android.extensions.CacheImplementation
        // field-ref: kotlinx.android.extensions.CacheImplementation->NO_CACHE:kotlinx.android.extensions.CacheImplementation
        // field-ref: kotlinx.android.extensions.CacheImplementation->$VALUES:kotlinx.android.extensions.CacheImplementation[]
        // field-ref: kotlinx.android.extensions.CacheImplementation->Companion:kotlinx.android.extensions.CacheImplementation$Companion
        // field-ref: kotlinx.android.extensions.CacheImplementation->DEFAULT:kotlinx.android.extensions.CacheImplementation
        // invoke: kotlinx.android.extensions.CacheImplementation.<init>(java.lang.String, int):void
        // invoke: kotlinx.android.extensions.CacheImplementation.<init>(java.lang.String, int):void
        // invoke: kotlinx.android.extensions.CacheImplementation.<init>(java.lang.String, int):void
        // invoke: kotlinx.android.extensions.CacheImplementation.$values():kotlinx.android.extensions.CacheImplementation[]
        // invoke: kotlinx.android.extensions.CacheImplementation$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static final access$getDEFAULT$cp():kotlinx.android.extensions.CacheImplementation {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlinx.android.extensions.CacheImplementation->DEFAULT:kotlinx.android.extensions.CacheImplementation
    }
    public static valueOf(java.lang.String):kotlinx.android.extensions.CacheImplementation {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "value"
        // type-ref: kotlinx.android.extensions.CacheImplementation
        // type-ref: kotlinx.android.extensions.CacheImplementation
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlinx.android.extensions.CacheImplementation[] {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // type-ref: kotlinx.android.extensions.CacheImplementation[]
        // field-ref: kotlinx.android.extensions.CacheImplementation->$VALUES:kotlinx.android.extensions.CacheImplementation[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
