package androidx.core.text;
// SourceFile: TextDirectionHeuristicsCompat.java from classes.dex
public final class TextDirectionHeuristicsCompat {
    public static final androidx.core.text.TextDirectionHeuristicCompat ANYRTL_LTR;
    public static final androidx.core.text.TextDirectionHeuristicCompat FIRSTSTRONG_LTR;
    public static final androidx.core.text.TextDirectionHeuristicCompat FIRSTSTRONG_RTL;
    public static final androidx.core.text.TextDirectionHeuristicCompat LOCALE;
    public static final androidx.core.text.TextDirectionHeuristicCompat LTR;
    public static final androidx.core.text.TextDirectionHeuristicCompat RTL;
    private static final int STATE_FALSE;
    private static final int STATE_TRUE;
    private static final int STATE_UNKNOWN;

    static <clinit>():void {
        // registers=4, insnsUnits=49, instructions=24, tries=0
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->LTR:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->RTL:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong->INSTANCE:androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->FIRSTSTRONG_LTR:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong->INSTANCE:androidx.core.text.TextDirectionHeuristicsCompat$FirstStrong
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->FIRSTSTRONG_RTL:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong->INSTANCE_RTL:androidx.core.text.TextDirectionHeuristicsCompat$AnyStrong
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->ANYRTL_LTR:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale->INSTANCE:androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->LOCALE:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm, boolean):void
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm, boolean):void
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm, boolean):void
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm, boolean):void
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicInternal.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm, boolean):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static isRtlText(int):int {
        // registers=2, insnsUnits=12, instructions=9, tries=0
    }
    static isRtlTextOrFormat(int):int {
        // registers=3, insnsUnits=28, instructions=11, tries=0
    }
}
