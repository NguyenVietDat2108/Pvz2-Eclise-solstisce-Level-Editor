package kotlin.io;
// SourceFile: ReadWrite.kt from classes2.dex
final class LinesSequence implements kotlin.sequences.Sequence {
    private final java.io.BufferedReader reader;

    public <init>(java.io.BufferedReader):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "reader"
        // field-ref: kotlin.io.LinesSequence->reader:java.io.BufferedReader
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getReader$p(kotlin.io.LinesSequence):java.io.BufferedReader {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.LinesSequence->reader:java.io.BufferedReader
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.io.LinesSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.io.LinesSequence$iterator$1.<init>(kotlin.io.LinesSequence):void
    }
}
