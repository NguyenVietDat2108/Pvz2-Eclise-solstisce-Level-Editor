package androidx.core.text;
// SourceFile: TextDirectionHeuristicsCompat.java from classes.dex
class TextDirectionHeuristicsCompat$AnyStrong implements androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm {
    static final androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong INSTANCE_RTL;
    private final boolean mLookForRtl;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->INSTANCE_RTL:androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong.<init>(boolean):void
    }
    private <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->mLookForRtl:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public checkRtl(java.lang.CharSequence, int, int):int {
        // registers=8, insnsUnits=44, instructions=28, tries=0
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->mLookForRtl:boolean
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->mLookForRtl:boolean
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->mLookForRtl:boolean
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.getDirectionality(char):byte
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat.isRtlText(int):int
    }
}
