package androidx.core.text;
// SourceFile: BidiFormatter.java from classes.dex
public final class BidiFormatter {
    private static final int DEFAULT_FLAGS;
    static final androidx.core.text.BidiFormatter DEFAULT_LTR_INSTANCE;
    static final androidx.core.text.BidiFormatter DEFAULT_RTL_INSTANCE;
    static final androidx.core.text.TextDirectionHeuristicCompat DEFAULT_TEXT_DIRECTION_HEURISTIC;
    private static final int DIR_LTR;
    private static final int DIR_RTL;
    private static final int DIR_UNKNOWN;
    private static final java.lang.String EMPTY_STRING;
    private static final int FLAG_STEREO_RESET;
    private static final char LRE;
    private static final char LRM;
    private static final java.lang.String LRM_STRING;
    private static final char PDF;
    private static final char RLE;
    private static final char RLM;
    private static final java.lang.String RLM_STRING;
    private final androidx.core.text.TextDirectionHeuristicCompat mDefaultTextDirectionHeuristicCompat;
    private final int mFlags;
    private final boolean mIsRtlContext;

    static <clinit>():void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // type-ref: androidx.core.text.BidiFormatter
        // type-ref: androidx.core.text.BidiFormatter
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->FIRSTSTRONG_LTR:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_TEXT_DIRECTION_HEURISTIC:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter->LRM_STRING:java.lang.String
        // field-ref: androidx.core.text.BidiFormatter->RLM_STRING:java.lang.String
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_LTR_INSTANCE:androidx.core.text.BidiFormatter
        // field-ref: androidx.core.text.BidiFormatter->DEFAULT_RTL_INSTANCE:androidx.core.text.BidiFormatter
        // invoke: java.lang.Character.toString(char):java.lang.String
        // invoke: java.lang.Character.toString(char):java.lang.String
        // invoke: androidx.core.text.BidiFormatter.<init>(boolean, int, androidx.core.text.TextDirectionHeuristicCompat):void
        // invoke: androidx.core.text.BidiFormatter.<init>(boolean, int, androidx.core.text.TextDirectionHeuristicCompat):void
    }
    <init>(boolean, int, androidx.core.text.TextDirectionHeuristicCompat):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->mFlags:int
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: java.lang.Object.<init>():void
    }
    private static getEntryDir(java.lang.CharSequence):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.<init>(java.lang.CharSequence, boolean):void
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.getEntryDir():int
    }
    private static getExitDir(java.lang.CharSequence):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.<init>(java.lang.CharSequence, boolean):void
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.getExitDir():int
    }
    public static getInstance():androidx.core.text.BidiFormatter {
        // registers=1, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.text.BidiFormatter$Builder
        // invoke: androidx.core.text.BidiFormatter$Builder.<init>():void
        // invoke: androidx.core.text.BidiFormatter$Builder.build():androidx.core.text.BidiFormatter
    }
    public static getInstance(java.util.Locale):androidx.core.text.BidiFormatter {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.text.BidiFormatter$Builder
        // invoke: androidx.core.text.BidiFormatter$Builder.<init>(java.util.Locale):void
        // invoke: androidx.core.text.BidiFormatter$Builder.build():androidx.core.text.BidiFormatter
    }
    public static getInstance(boolean):androidx.core.text.BidiFormatter {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.text.BidiFormatter$Builder
        // invoke: androidx.core.text.BidiFormatter$Builder.<init>(boolean):void
        // invoke: androidx.core.text.BidiFormatter$Builder.build():androidx.core.text.BidiFormatter
    }
    static isRtlLocale(java.util.Locale):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.core.text.TextUtilsCompat.getLayoutDirectionFromLocale(java.util.Locale):int
    }
    private markAfter(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat):java.lang.String {
        // registers=5, insnsUnits=44, instructions=25, tries=0
        // const-string: ""
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->LRM_STRING:java.lang.String
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->RLM_STRING:java.lang.String
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.TextDirectionHeuristicCompat.isRtl(java.lang.CharSequence, int, int):boolean
        // invoke: androidx.core.text.BidiFormatter.getExitDir(java.lang.CharSequence):int
        // invoke: androidx.core.text.BidiFormatter.getExitDir(java.lang.CharSequence):int
    }
    private markBefore(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat):java.lang.String {
        // registers=5, insnsUnits=44, instructions=25, tries=0
        // const-string: ""
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->LRM_STRING:java.lang.String
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.BidiFormatter->RLM_STRING:java.lang.String
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.TextDirectionHeuristicCompat.isRtl(java.lang.CharSequence, int, int):boolean
        // invoke: androidx.core.text.BidiFormatter.getEntryDir(java.lang.CharSequence):int
        // invoke: androidx.core.text.BidiFormatter.getEntryDir(java.lang.CharSequence):int
    }
    public getStereoReset():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mFlags:int
    }
    public isRtl(java.lang.CharSequence):boolean {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.TextDirectionHeuristicCompat.isRtl(java.lang.CharSequence, int, int):boolean
    }
    public isRtl(java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.text.BidiFormatter.isRtl(java.lang.CharSequence):boolean
    }
    public isRtlContext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
    }
    public unicodeWrap(java.lang.CharSequence):java.lang.CharSequence {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.CharSequence
    }
    public unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat):java.lang.CharSequence {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.CharSequence
    }
    public unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.CharSequence {
        // registers=6, insnsUnits=83, instructions=42, tries=0
        // type-ref: android.text.SpannableStringBuilder
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->RTL:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->LTR:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.BidiFormatter->mIsRtlContext:boolean
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->RTL:androidx.core.text.TextDirectionHeuristicCompat
        // field-ref: androidx.core.text.TextDirectionHeuristicsCompat->LTR:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.TextDirectionHeuristicCompat.isRtl(java.lang.CharSequence, int, int):boolean
        // invoke: android.text.SpannableStringBuilder.<init>():void
        // invoke: androidx.core.text.BidiFormatter.getStereoReset():boolean
        // invoke: androidx.core.text.BidiFormatter.markBefore(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat):java.lang.String
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(char):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(char):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: androidx.core.text.BidiFormatter.markAfter(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat):java.lang.String
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
    }
    public unicodeWrap(java.lang.CharSequence, boolean):java.lang.CharSequence {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.CharSequence
    }
    public unicodeWrap(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.String, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.String
    }
    public unicodeWrap(java.lang.String, androidx.core.text.TextDirectionHeuristicCompat):java.lang.String {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.String, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.String
    }
    public unicodeWrap(java.lang.String, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.String {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.CharSequence, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
    public unicodeWrap(java.lang.String, boolean):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.BidiFormatter->mDefaultTextDirectionHeuristicCompat:androidx.core.text.TextDirectionHeuristicCompat
        // invoke: androidx.core.text.BidiFormatter.unicodeWrap(java.lang.String, androidx.core.text.TextDirectionHeuristicCompat, boolean):java.lang.String
    }
}
