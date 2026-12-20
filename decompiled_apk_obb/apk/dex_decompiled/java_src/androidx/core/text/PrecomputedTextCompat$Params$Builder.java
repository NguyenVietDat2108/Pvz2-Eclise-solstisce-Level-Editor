package androidx.core.text;
// SourceFile: PrecomputedTextCompat.java from classes.dex
public class PrecomputedTextCompat$Params$Builder {
    private int mBreakStrategy;
    private int mHyphenationFrequency;
    private final android.text.TextPaint mPaint;
    private android.text.TextDirectionHeuristic mTextDir;

    public <init>(android.text.TextPaint):void {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mHyphenationFrequency:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mHyphenationFrequency:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mBreakStrategy:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mTextDir:android.text.TextDirectionHeuristic
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.core.text.PrecomputedTextCompat$Params {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.text.PrecomputedTextCompat$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mHyphenationFrequency:int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.<init>(android.text.TextPaint, android.text.TextDirectionHeuristic, int, int):void
    }
    public setBreakStrategy(int):androidx.core.text.PrecomputedTextCompat$Params$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mBreakStrategy:int
    }
    public setHyphenationFrequency(int):androidx.core.text.PrecomputedTextCompat$Params$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mHyphenationFrequency:int
    }
    public setTextDirection(android.text.TextDirectionHeuristic):androidx.core.text.PrecomputedTextCompat$Params$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder->mTextDir:android.text.TextDirectionHeuristic
    }
}
