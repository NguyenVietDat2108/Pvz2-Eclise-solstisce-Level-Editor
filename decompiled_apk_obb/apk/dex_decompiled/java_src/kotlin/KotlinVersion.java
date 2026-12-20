package kotlin;
// SourceFile: KotlinVersion.kt from classes2.dex
public final class KotlinVersion implements java.lang.Comparable {
    public static final kotlin.KotlinVersion CURRENT;
    public static final kotlin.KotlinVersion$Companion Companion;
    public static final int MAX_COMPONENT_VALUE;
    private final int major;
    private final int minor;
    private final int patch;
    private final int version;

    static <clinit>():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.KotlinVersion$Companion
        // field-ref: kotlin.KotlinVersion->Companion:kotlin.KotlinVersion$Companion
        // field-ref: kotlin.KotlinVersion->CURRENT:kotlin.KotlinVersion
        // invoke: kotlin.KotlinVersion$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.KotlinVersionCurrentValue.get():kotlin.KotlinVersion
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.KotlinVersion.<init>(int, int, int):void
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.KotlinVersion->major:int
        // field-ref: kotlin.KotlinVersion->minor:int
        // field-ref: kotlin.KotlinVersion->patch:int
        // field-ref: kotlin.KotlinVersion->version:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.KotlinVersion.versionOf(int, int, int):int
    }
    private final versionOf(int, int, int):int {
        // registers=6, insnsUnits=72, instructions=37, tries=0
        // const-string: "Version components are out of range: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.KotlinVersion
        // invoke: kotlin.KotlinVersion.compareTo(kotlin.KotlinVersion):int
    }
    public compareTo(kotlin.KotlinVersion):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "other"
        // field-ref: kotlin.KotlinVersion->version:int
        // field-ref: kotlin.KotlinVersion->version:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=27, instructions=18, tries=0
        // type-ref: kotlin.KotlinVersion
        // type-ref: kotlin.KotlinVersion
        // type-ref: kotlin.KotlinVersion
        // field-ref: kotlin.KotlinVersion->version:int
        // field-ref: kotlin.KotlinVersion->version:int
    }
    public final getMajor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.KotlinVersion->major:int
    }
    public final getMinor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.KotlinVersion->minor:int
    }
    public final getPatch():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.KotlinVersion->patch:int
    }
    public hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.KotlinVersion->version:int
    }
    public final isAtLeast(int, int):boolean {
        // registers=4, insnsUnits=15, instructions=10, tries=0
        // field-ref: kotlin.KotlinVersion->major:int
        // field-ref: kotlin.KotlinVersion->minor:int
    }
    public final isAtLeast(int, int, int):boolean {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: kotlin.KotlinVersion->major:int
        // field-ref: kotlin.KotlinVersion->minor:int
        // field-ref: kotlin.KotlinVersion->patch:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=33, instructions=14, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.KotlinVersion->major:int
        // field-ref: kotlin.KotlinVersion->minor:int
        // field-ref: kotlin.KotlinVersion->patch:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
