package androidx.core.text;
// SourceFile: TextDirectionHeuristicsCompat.java from classes.dex
class TextDirectionHeuristicsCompat$FirstStrong implements androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm {
    static final androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong->INSTANCE:androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public checkRtl(java.lang.CharSequence, int, int):int {
        // registers=6, insnsUnits=23, instructions=14, tries=0
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.getDirectionality(char):byte
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat.isRtlTextOrFormat(int):int
    }
}
