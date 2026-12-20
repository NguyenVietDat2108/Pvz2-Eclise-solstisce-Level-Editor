package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class RegexKt$fromInt$$inlined$apply$lambda$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final int $value$inlined;

    public <init>(int):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.text.RegexKt$fromInt$$inlined$apply$lambda$1->$value$inlined:int
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Enum
        // invoke: kotlin.text.RegexKt$fromInt$$inlined$apply$lambda$1.invoke(java.lang.Enum):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final invoke(java.lang.Enum):boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: kotlin.text.FlagEnum
        // field-ref: kotlin.text.RegexKt$fromInt$$inlined$apply$lambda$1->$value$inlined:int
        // invoke: kotlin.text.FlagEnum.getMask():int
        // invoke: kotlin.text.FlagEnum.getValue():int
    }
}
