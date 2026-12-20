package kotlin.time;
// SourceFile: TimeSource.kt from classes2.dex
public  abstract interface TimeSource {
    public static final kotlin.time.TimeSource$Companion Companion;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: kotlin.time.TimeSource$Companion->$$INSTANCE:kotlin.time.TimeSource$Companion
        // field-ref: kotlin.time.TimeSource->Companion:kotlin.time.TimeSource$Companion
    }
    public abstract markNow():kotlin.time.TimeMark {
    }
}
