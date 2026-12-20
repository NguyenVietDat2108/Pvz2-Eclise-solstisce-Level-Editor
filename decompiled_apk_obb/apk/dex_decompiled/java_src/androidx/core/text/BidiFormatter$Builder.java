package androidx.core.text;
// SourceFile: BidiFormatter.java from classes.dex
public final class BidiFormatter$Builder {
    private int mFlags;
    private boolean mIsRtlContext;
    private androidx.core.text.TextDirectionHeuristicCompat mTextDirectionHeuristicCompat;

    public <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: androidx.core.text.BidiFormatter.isRtlLocale(java.util.Locale):boolean
        // invoke: androidx.core.text.BidiFormatter$Builder.initialize(boolean):void
    }
    public <init>(java.util.Locale):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.text.BidiFormatter.isRtlLocale(java.util.Locale):boolean
        // invoke: androidx.core.text.BidiFormatter$Builder.initialize(boolean):void
    }
    public <init>(boolean):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.text.BidiFormatter$Builder.initialize(boolean):void
    }
    private static getDefaultInstanceFromContext(boolean):androidx.core.text.BidiFormatter {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_RTL_INSTANCE:androidx.core.text.BidiFormatter
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_LTR_INSTANCE:androidx.core.text.BidiFormatter
    }
    private initialize(boolean):void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.text.BidiFormatter$Builder->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_TEXT_DIRECTION_HEURISTIC:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter$Builder->mTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
    }
    public build():androidx.core.text.BidiFormatter {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.core.text.BidiFormatter
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter$Builder->mTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_TEXT_DIRECTION_HEURISTIC:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter$Builder->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter$Builder->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter$Builder->mTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.BidiFormatter$Builder.getDefaultInstanceFromContext(boolean):androidx.core.text.BidiFormatter
        // invoke: androidx.core.text.BidiFormatter.<init>(boolean, int, androidx.core.text.TextDirectionHeuristicCompat):void
    }
    public setTextDirectionHeuristic(androidx.core.text.TextDirectionHeuristicCompat):androidx.core.text.BidiFormatter$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.BidiFormatter$Builder->mTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
    }
    public stereoReset(boolean):androidx.core.text.BidiFormatter$Builder {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter$Builder->mFlags:int
    }
}
