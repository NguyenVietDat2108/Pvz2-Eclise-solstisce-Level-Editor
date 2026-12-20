package kotlin.text;
// SourceFile: CharDirectionality.kt from classes2.dex
public final class CharDirectionality$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.CharDirectionality$Companion.<init>():void
    }
    private final getDirectionalityMap():java.util.Map {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.util.Map
        // field-ref: kotlin.text.CharDirectionality->Companion:kotlin.text.CharDirectionality$Companion
        // invoke: kotlin.text.CharDirectionality.access$getDirectionalityMap$cp():kotlin.Lazy
        // invoke: kotlin.Lazy.getValue():java.lang.Object
    }
    public final valueOf(int):kotlin.text.CharDirectionality {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "Directionality #"
        // const-string: " is not defined."
        // type-ref: kotlin.text.CharDirectionality$Companion
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.text.CharDirectionality$Companion.getDirectionalityMap():java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
