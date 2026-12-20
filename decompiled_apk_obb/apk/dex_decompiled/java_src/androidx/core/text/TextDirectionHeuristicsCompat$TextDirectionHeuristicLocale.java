package androidx.core.text;
// SourceFile: TextDirectionHeuristicsCompat.java from classes.dex
class TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale extends androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl {
    static final androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale->INSTANCE:androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicLocale.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionHeuristicImpl.<init>(androidx.core.text.TextDirectionHeuristicsCompat$TextDirectionAlgorithm):void
    }
    protected defaultIsRtl():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: androidx.core.text.TextUtilsCompat.getLayoutDirectionFromLocale(java.util.Locale):int
    }
}
