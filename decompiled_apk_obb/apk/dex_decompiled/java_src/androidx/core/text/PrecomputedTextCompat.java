package androidx.core.text;
// SourceFile: PrecomputedTextCompat.java from classes.dex
public class PrecomputedTextCompat implements android.text.Spannable {
    private static final char LINE_FEED;
    private static java.util.concurrent.Executor sExecutor;
    private static final java.lang.Object sLock;
    private final int[] mParagraphEnds;
    private final androidx.core.text.PrecomputedTextCompat$Params mParams;
    private final android.text.Spannable mText;
    private final android.text.PrecomputedText mWrapped;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.core.text.PrecomputedTextCompat->sLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.text.PrecomputedText, androidx.core.text.PrecomputedTextCompat$Params):void {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParams:androidx.core.text.PrecomputedTextCompat$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParagraphEnds:int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(java.lang.CharSequence, androidx.core.text.PrecomputedTextCompat$Params, int[]):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.text.SpannableString
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParams:androidx.core.text.PrecomputedTextCompat$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParagraphEnds:int[]
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.SpannableString.<init>(java.lang.CharSequence):void
    }
    public static create(java.lang.CharSequence, androidx.core.text.PrecomputedTextCompat$Params):androidx.core.text.PrecomputedTextCompat {
        // registers=13, insnsUnits=187, instructions=95, tries=2
        // const-string: "PrecomputedText"
        // type-ref: androidx.core.text.PrecomputedTextCompat
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: android.text.StaticLayout
        // type-ref: androidx.core.text.PrecomputedTextCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mWrapped:android.text.PrecomputedText$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mWrapped:android.text.PrecomputedText$Params
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.text.Layout$Alignment->ALIGN_NORMAL:android.text.Layout$Alignment
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.os.TraceCompat.beginSection(java.lang.String):void
        // invoke: android.text.PrecomputedText.create(java.lang.CharSequence, android.text.PrecomputedText$Params):android.text.PrecomputedText
        // invoke: androidx.core.text.PrecomputedTextCompat.<init>(android.text.PrecomputedText, androidx.core.text.PrecomputedTextCompat$Params):void
        // invoke: androidx.core.os.TraceCompat.endSection():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.TextUtils.indexOf(java.lang.CharSequence, char, int, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.StaticLayout$Builder.obtain(java.lang.CharSequence, int, int, android.text.TextPaint, int):android.text.StaticLayout$Builder
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getBreakStrategy():int
        // invoke: android.text.StaticLayout$Builder.setBreakStrategy(int):android.text.StaticLayout$Builder
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getHyphenationFrequency():int
        // invoke: android.text.StaticLayout$Builder.setHyphenationFrequency(int):android.text.StaticLayout$Builder
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextDirection():android.text.TextDirectionHeuristic
        // invoke: android.text.StaticLayout$Builder.setTextDirection(android.text.TextDirectionHeuristic):android.text.StaticLayout$Builder
        // invoke: android.text.StaticLayout$Builder.build():android.text.StaticLayout
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.StaticLayout.<init>(java.lang.CharSequence, android.text.TextPaint, int, android.text.Layout$Alignment, float, float, boolean):void
        // invoke: androidx.core.text.PrecomputedTextCompat.<init>(java.lang.CharSequence, androidx.core.text.PrecomputedTextCompat$Params, int[]):void
        // invoke: androidx.core.os.TraceCompat.endSection():void
        // invoke: androidx.core.os.TraceCompat.endSection():void
    }
    public static getTextFuture(java.lang.CharSequence, androidx.core.text.PrecomputedTextCompat$Params, java.util.concurrent.Executor):java.util.concurrent.Future {
        // registers=4, insnsUnits=32, instructions=19, tries=1
        // type-ref: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask
        // field-ref: androidx.core.text.PrecomputedTextCompat->sLock:java.lang.Object
        // field-ref: androidx.core.text.PrecomputedTextCompat->sExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.text.PrecomputedTextCompat->sExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.text.PrecomputedTextCompat->sExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask.<init>(androidx.core.text.PrecomputedTextCompat$Params, java.lang.CharSequence):void
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int):java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public charAt(int):char {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.charAt(int):char
    }
    public getParagraphCount():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParagraphEnds:int[]
        // invoke: android.text.PrecomputedText.getParagraphCount():int
    }
    public getParagraphEnd(int):int {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "paraIndex"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParagraphEnds:int[]
        // invoke: androidx.core.text.PrecomputedTextCompat.getParagraphCount():int
        // invoke: androidx.core.util.Preconditions.checkArgumentInRange(int, int, int, java.lang.String):int
        // invoke: android.text.PrecomputedText.getParagraphEnd(int):int
    }
    public getParagraphStart(int):int {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "paraIndex"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParagraphEnds:int[]
        // invoke: androidx.core.text.PrecomputedTextCompat.getParagraphCount():int
        // invoke: androidx.core.util.Preconditions.checkArgumentInRange(int, int, int, java.lang.String):int
        // invoke: android.text.PrecomputedText.getParagraphStart(int):int
    }
    public getParams():androidx.core.text.PrecomputedTextCompat$Params {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mParams:androidx.core.text.PrecomputedTextCompat$Params
    }
    public getPrecomputedText():android.text.PrecomputedText {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // type-ref: android.text.PrecomputedText
        // type-ref: android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
    }
    public getSpanEnd(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.getSpanEnd(java.lang.Object):int
    }
    public getSpanFlags(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.getSpanFlags(java.lang.Object):int
    }
    public getSpanStart(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.getSpanStart(java.lang.Object):int
    }
    public getSpans(int, int, java.lang.Class):java.lang.Object[] {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.PrecomputedText.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: android.text.Spannable.getSpans(int, int, java.lang.Class):java.lang.Object[]
    }
    public length():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.length():int
    }
    public nextSpanTransition(int, int, java.lang.Class):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.nextSpanTransition(int, int, java.lang.Class):int
    }
    public removeSpan(java.lang.Object):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "MetricAffectingSpan can not be removed from PrecomputedText."
        // type-ref: android.text.style.MetricAffectingSpan
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.PrecomputedText.removeSpan(java.lang.Object):void
        // invoke: android.text.Spannable.removeSpan(java.lang.Object):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setSpan(java.lang.Object, int, int, int):void {
        // registers=7, insnsUnits=30, instructions=15, tries=0
        // const-string: "MetricAffectingSpan can not be set to PrecomputedText."
        // type-ref: android.text.style.MetricAffectingSpan
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat->mWrapped:android.text.PrecomputedText
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.PrecomputedText.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.text.Spannable.setSpan(java.lang.Object, int, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public subSequence(int, int):java.lang.CharSequence {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: android.text.Spannable.subSequence(int, int):java.lang.CharSequence
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat->mText:android.text.Spannable
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
