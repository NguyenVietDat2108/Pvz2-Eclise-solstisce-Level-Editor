package androidx.core.text;
// SourceFile: TextDirectionHeuristicsCompat.java from classes.dex
abstract class TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl implements androidx.core.text.TextDirectionHeuristicCompat {
    private final androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm mAlgorithm;

    <init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl->mAlgorithm:androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm
        // invoke: java.lang.Object.<init>():void
    }
    private doCheck(java.lang.CharSequence, int, int):boolean {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl->mAlgorithm:androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm.checkRtl(java.lang.CharSequence, int, int):int
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl.defaultIsRtl():boolean
    }
    protected abstract defaultIsRtl():boolean {
    }
    public isRtl(java.lang.CharSequence, int, int):boolean {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl->mAlgorithm:androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl.defaultIsRtl():boolean
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl.doCheck(java.lang.CharSequence, int, int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public isRtl(char[], int, int):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.nio.CharBuffer.wrap(char[]):java.nio.CharBuffer
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl.isRtl(java.lang.CharSequence, int, int):boolean
    }
}
