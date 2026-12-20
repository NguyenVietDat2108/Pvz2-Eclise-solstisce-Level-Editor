package androidx.core.text;
// SourceFile: PrecomputedTextCompat.java from classes.dex
public final class PrecomputedTextCompat$Params {
    private final int mBreakStrategy;
    private final int mHyphenationFrequency;
    private final android.text.TextPaint mPaint;
    private final android.text.TextDirectionHeuristic mTextDir;
    final android.text.PrecomputedText$Params mWrapped;

    public <init>(android.text.PrecomputedText$Params):void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mWrapped:android.text.PrecomputedText$Params
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.PrecomputedText$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.PrecomputedText$Params.getTextDirection():android.text.TextDirectionHeuristic
        // invoke: android.text.PrecomputedText$Params.getBreakStrategy():int
        // invoke: android.text.PrecomputedText$Params.getHyphenationFrequency():int
    }
    <init>(android.text.TextPaint, android.text.TextDirectionHeuristic, int, int):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // type-ref: android.text.PrecomputedText$Params$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mWrapped:android.text.PrecomputedText$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mWrapped:android.text.PrecomputedText$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.PrecomputedText$Params$Builder.<init>(android.text.TextPaint):void
        // invoke: android.text.PrecomputedText$Params$Builder.setBreakStrategy(int):android.text.PrecomputedText$Params$Builder
        // invoke: android.text.PrecomputedText$Params$Builder.setHyphenationFrequency(int):android.text.PrecomputedText$Params$Builder
        // invoke: android.text.PrecomputedText$Params$Builder.setTextDirection(android.text.TextDirectionHeuristic):android.text.PrecomputedText$Params$Builder
        // invoke: android.text.PrecomputedText$Params$Builder.build():android.text.PrecomputedText$Params
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: androidx.core.text.PrecomputedTextCompat$Params
        // type-ref: androidx.core.text.PrecomputedTextCompat$Params
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.equalsWithoutTextDirection(androidx.core.text.PrecomputedTextCompat$Params):boolean
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextDirection():android.text.TextDirectionHeuristic
    }
    public equalsWithoutTextDirection(androidx.core.text.PrecomputedTextCompat$Params):boolean {
        // registers=5, insnsUnits=241, instructions=128, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getBreakStrategy():int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getHyphenationFrequency():int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: android.text.TextPaint.getLetterSpacing():float
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getLetterSpacing():float
        // invoke: android.text.TextPaint.getFontFeatureSettings():java.lang.String
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontFeatureSettings():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: android.text.TextPaint.getTextLocales():android.os.LocaleList
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextLocales():android.os.LocaleList
        // invoke: android.os.LocaleList.equals(java.lang.Object):boolean
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.graphics.Typeface.equals(java.lang.Object):boolean
    }
    public getBreakStrategy():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
    }
    public getHyphenationFrequency():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
    }
    public getTextDirection():android.text.TextDirectionHeuristic {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
    }
    public getTextPaint():android.text.TextPaint {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
    }
    public hashCode():int {
        // registers=15, insnsUnits=535, instructions=274, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getLetterSpacing():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.text.TextPaint.getTextLocales():android.os.LocaleList
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.text.TextPaint.isElegantTextHeight():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getLetterSpacing():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.text.TextPaint.isElegantTextHeight():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.text.TextPaint.getFlags():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=340, instructions=146, tries=0
        // const-string: "{"
        // const-string: "textSize="
        // const-string: ", textScaleX="
        // const-string: ", textSkewX="
        // const-string: ", letterSpacing="
        // const-string: ", elegantTextHeight="
        // const-string: ", textLocale="
        // const-string: ", typeface="
        // const-string: ", variationSettings="
        // const-string: ", textDir="
        // const-string: ", breakStrategy="
        // const-string: ", hyphenationFrequency="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mPaint:android.text.TextPaint
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mTextDir:android.text.TextDirectionHeuristic
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mBreakStrategy:int
        // field-ref: androidx.core.text.PrecomputedTextCompat$Params->mHyphenationFrequency:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTextSkewX():float
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getLetterSpacing():float
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.isElegantTextHeight():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTextLocales():android.os.LocaleList
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTextLocale():java.util.Locale
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextPaint.getFontVariationSettings():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
