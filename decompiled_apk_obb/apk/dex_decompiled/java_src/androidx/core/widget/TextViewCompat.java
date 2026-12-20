package androidx.core.widget;
// SourceFile: TextViewCompat.java from classes.dex
public final class TextViewCompat {
    public static final int AUTO_SIZE_TEXT_TYPE_NONE;
    public static final int AUTO_SIZE_TEXT_TYPE_UNIFORM;
    private static final int LINES;
    private static final java.lang.String LOG_TAG;
    private static java.lang.reflect.Field sMaxModeField;
    private static boolean sMaxModeFieldFetched;
    private static java.lang.reflect.Field sMaximumField;
    private static boolean sMaximumFieldFetched;
    private static java.lang.reflect.Field sMinModeField;
    private static boolean sMinModeFieldFetched;
    private static java.lang.reflect.Field sMinimumField;
    private static boolean sMinimumFieldFetched;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAutoSizeMaxTextSize(android.widget.TextView):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getAutoSizeMaxTextSize():int
        // invoke: androidx.core.widget.AutoSizeableTextView.getAutoSizeMaxTextSize():int
    }
    public static getAutoSizeMinTextSize(android.widget.TextView):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getAutoSizeMinTextSize():int
        // invoke: androidx.core.widget.AutoSizeableTextView.getAutoSizeMinTextSize():int
    }
    public static getAutoSizeStepGranularity(android.widget.TextView):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getAutoSizeStepGranularity():int
        // invoke: androidx.core.widget.AutoSizeableTextView.getAutoSizeStepGranularity():int
    }
    public static getAutoSizeTextAvailableSizes(android.widget.TextView):int[] {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getAutoSizeTextAvailableSizes():int[]
        // invoke: androidx.core.widget.AutoSizeableTextView.getAutoSizeTextAvailableSizes():int[]
    }
    public static getAutoSizeTextType(android.widget.TextView):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getAutoSizeTextType():int
        // invoke: androidx.core.widget.AutoSizeableTextView.getAutoSizeTextType():int
    }
    public static getCompoundDrawableTintList(android.widget.TextView):android.content.res.ColorStateList {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.widget.TextView.getCompoundDrawableTintList():android.content.res.ColorStateList
        // invoke: androidx.core.widget.TintableCompoundDrawablesView.getSupportCompoundDrawablesTintList():android.content.res.ColorStateList
    }
    public static getCompoundDrawableTintMode(android.widget.TextView):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.widget.TextView.getCompoundDrawableTintMode():android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.TintableCompoundDrawablesView.getSupportCompoundDrawablesTintMode():android.graphics.PorterDuff$Mode
    }
    public static getCompoundDrawablesRelative(android.widget.TextView):android.graphics.drawable.Drawable[] {
        // registers=5, insnsUnits=48, instructions=28, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getCompoundDrawablesRelative():android.graphics.drawable.Drawable[]
        // invoke: android.widget.TextView.getLayoutDirection():int
        // invoke: android.widget.TextView.getCompoundDrawables():android.graphics.drawable.Drawable[]
        // invoke: android.widget.TextView.getCompoundDrawables():android.graphics.drawable.Drawable[]
    }
    public static getFirstBaselineToTopHeight(android.widget.TextView):int {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.graphics.Paint$FontMetricsInt->top:int
        // invoke: android.widget.TextView.getPaddingTop():int
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontMetricsInt():android.graphics.Paint$FontMetricsInt
    }
    public static getLastBaselineToBottomHeight(android.widget.TextView):int {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.graphics.Paint$FontMetricsInt->bottom:int
        // invoke: android.widget.TextView.getPaddingBottom():int
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontMetricsInt():android.graphics.Paint$FontMetricsInt
    }
    public static getMaxLines(android.widget.TextView):int {
        // registers=3, insnsUnits=61, instructions=33, tries=0
        // const-string: "mMaxMode"
        // const-string: "mMaximum"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.TextViewCompat->sMaxModeFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMaxModeField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMaxModeFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMaxModeField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMaximumFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMaximumField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMaximumFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMaximumField:java.lang.reflect.Field
        // invoke: android.widget.TextView.getMaxLines():int
        // invoke: androidx.core.widget.TextViewCompat.retrieveField(java.lang.String):java.lang.reflect.Field
        // invoke: androidx.core.widget.TextViewCompat.retrieveIntFromField(java.lang.reflect.Field, android.widget.TextView):int
        // invoke: androidx.core.widget.TextViewCompat.retrieveField(java.lang.String):java.lang.reflect.Field
        // invoke: androidx.core.widget.TextViewCompat.retrieveIntFromField(java.lang.reflect.Field, android.widget.TextView):int
    }
    public static getMinLines(android.widget.TextView):int {
        // registers=3, insnsUnits=61, instructions=33, tries=0
        // const-string: "mMinMode"
        // const-string: "mMinimum"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.TextViewCompat->sMinModeFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMinModeField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMinModeFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMinModeField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMinimumFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMinimumField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.TextViewCompat->sMinimumFieldFetched:boolean
        // field-ref: androidx.core.widget.TextViewCompat->sMinimumField:java.lang.reflect.Field
        // invoke: android.widget.TextView.getMinLines():int
        // invoke: androidx.core.widget.TextViewCompat.retrieveField(java.lang.String):java.lang.reflect.Field
        // invoke: androidx.core.widget.TextViewCompat.retrieveIntFromField(java.lang.reflect.Field, android.widget.TextView):int
        // invoke: androidx.core.widget.TextViewCompat.retrieveField(java.lang.String):java.lang.reflect.Field
        // invoke: androidx.core.widget.TextViewCompat.retrieveIntFromField(java.lang.reflect.Field, android.widget.TextView):int
    }
    private static getTextDirection(android.text.TextDirectionHeuristic):int {
        // registers=3, insnsUnits=48, instructions=32, tries=0
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->ANYRTL_LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->LOCALE:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_RTL:android.text.TextDirectionHeuristic
    }
    private static getTextDirectionHeuristic(android.widget.TextView):android.text.TextDirectionHeuristic {
        // registers=5, insnsUnits=118, instructions=59, tries=0
        // type-ref: android.text.method.PasswordTransformationMethod
        // field-ref: android.text.TextDirectionHeuristics->LTR:android.text.TextDirectionHeuristic
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.text.TextDirectionHeuristics->LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->LOCALE:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->RTL:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->ANYRTL_LTR:android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // invoke: android.widget.TextView.getTransformationMethod():android.text.method.TransformationMethod
        // invoke: android.widget.TextView.getInputType():int
        // invoke: android.widget.TextView.getTextLocale():java.util.Locale
        // invoke: android.icu.text.DecimalFormatSymbols.getInstance(java.util.Locale):android.icu.text.DecimalFormatSymbols
        // invoke: android.icu.text.DecimalFormatSymbols.getDigitStrings():java.lang.String[]
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: java.lang.Character.getDirectionality(int):byte
        // invoke: android.widget.TextView.getLayoutDirection():int
        // invoke: android.widget.TextView.getTextDirection():int
    }
    public static getTextMetricsParams(android.widget.TextView):androidx.core.text.PrecomputedTextCompat$Params {
        // registers=4, insnsUnits=68, instructions=32, tries=0
        // type-ref: androidx.core.text.PrecomputedTextCompat$Params
        // type-ref: androidx.core.text.PrecomputedTextCompat$Params$Builder
        // type-ref: android.text.TextPaint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.getTextMetricsParams():android.text.PrecomputedText$Params
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.<init>(android.text.PrecomputedText$Params):void
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.<init>(android.graphics.Paint):void
        // invoke: androidx.core.text.PrecomputedTextCompat$Params$Builder.<init>(android.text.TextPaint):void
        // invoke: android.widget.TextView.getBreakStrategy():int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params$Builder.setBreakStrategy(int):androidx.core.text.PrecomputedTextCompat$Params$Builder
        // invoke: android.widget.TextView.getHyphenationFrequency():int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params$Builder.setHyphenationFrequency(int):androidx.core.text.PrecomputedTextCompat$Params$Builder
        // invoke: androidx.core.widget.TextViewCompat.getTextDirectionHeuristic(android.widget.TextView):android.text.TextDirectionHeuristic
        // invoke: androidx.core.text.PrecomputedTextCompat$Params$Builder.setTextDirection(android.text.TextDirectionHeuristic):androidx.core.text.PrecomputedTextCompat$Params$Builder
        // invoke: androidx.core.text.PrecomputedTextCompat$Params$Builder.build():androidx.core.text.PrecomputedTextCompat$Params
    }
    private static retrieveField(java.lang.String):java.lang.reflect.Field {
        // registers=4, insnsUnits=40, instructions=19, tries=1
        // const-string: "Could not retrieve "
        // const-string: " field."
        // const-string: "TextViewCompat"
        // type-ref: android.widget.TextView
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static retrieveIntFromField(java.lang.reflect.Field, android.widget.TextView):int {
        // registers=3, insnsUnits=38, instructions=18, tries=1
        // const-string: "Could not retrieve value of "
        // const-string: " field."
        // const-string: "TextViewCompat"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static setAutoSizeTextTypeUniformWithConfiguration(android.widget.TextView, int, int, int, int):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
        // invoke: androidx.core.widget.AutoSizeableTextView.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
    }
    public static setAutoSizeTextTypeUniformWithPresetSizes(android.widget.TextView, int[], int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
        // invoke: androidx.core.widget.AutoSizeableTextView.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
    }
    public static setAutoSizeTextTypeWithDefaults(android.widget.TextView, int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // type-ref: androidx.core.widget.AutoSizeableTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setAutoSizeTextTypeWithDefaults(int):void
        // invoke: androidx.core.widget.AutoSizeableTextView.setAutoSizeTextTypeWithDefaults(int):void
    }
    public static setCompoundDrawableTintList(android.widget.TextView, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.widget.TextView.setCompoundDrawableTintList(android.content.res.ColorStateList):void
        // invoke: androidx.core.widget.TintableCompoundDrawablesView.setSupportCompoundDrawablesTintList(android.content.res.ColorStateList):void
    }
    public static setCompoundDrawableTintMode(android.widget.TextView, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // type-ref: androidx.core.widget.TintableCompoundDrawablesView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.widget.TextView.setCompoundDrawableTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.widget.TintableCompoundDrawablesView.setSupportCompoundDrawablesTintMode(android.graphics.PorterDuff$Mode):void
    }
    public static setCompoundDrawablesRelative(android.widget.TextView, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=7, insnsUnits=42, instructions=25, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setCompoundDrawablesRelative(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.getLayoutDirection():int
        // invoke: android.widget.TextView.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
    }
    public static setCompoundDrawablesRelativeWithIntrinsicBounds(android.widget.TextView, int, int, int, int):void {
        // registers=7, insnsUnits=42, instructions=25, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setCompoundDrawablesRelativeWithIntrinsicBounds(int, int, int, int):void
        // invoke: android.widget.TextView.getLayoutDirection():int
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(int, int, int, int):void
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(int, int, int, int):void
    }
    public static setCompoundDrawablesRelativeWithIntrinsicBounds(android.widget.TextView, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=7, insnsUnits=42, instructions=25, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.getLayoutDirection():int
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
    }
    public static setCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.TextView.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public static setFirstBaselineToTopHeight(android.widget.TextView, int):void {
        // registers=5, insnsUnits=62, instructions=32, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Paint$FontMetricsInt->ascent:int
        // field-ref: android.graphics.Paint$FontMetricsInt->top:int
        // invoke: androidx.core.util.Preconditions.checkArgumentNonnegative(int):int
        // invoke: android.widget.TextView.setFirstBaselineToTopHeight(int):void
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontMetricsInt():android.graphics.Paint$FontMetricsInt
        // invoke: android.widget.TextView.getIncludeFontPadding():boolean
        // invoke: java.lang.Math.abs(int):int
        // invoke: android.widget.TextView.getPaddingLeft():int
        // invoke: android.widget.TextView.getPaddingRight():int
        // invoke: android.widget.TextView.getPaddingBottom():int
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
    }
    public static setLastBaselineToBottomHeight(android.widget.TextView, int):void {
        // registers=5, insnsUnits=52, instructions=27, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Paint$FontMetricsInt->descent:int
        // field-ref: android.graphics.Paint$FontMetricsInt->bottom:int
        // invoke: androidx.core.util.Preconditions.checkArgumentNonnegative(int):int
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontMetricsInt():android.graphics.Paint$FontMetricsInt
        // invoke: android.widget.TextView.getIncludeFontPadding():boolean
        // invoke: java.lang.Math.abs(int):int
        // invoke: android.widget.TextView.getPaddingLeft():int
        // invoke: android.widget.TextView.getPaddingTop():int
        // invoke: android.widget.TextView.getPaddingRight():int
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
    }
    public static setLineHeight(android.widget.TextView, int):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.core.util.Preconditions.checkArgumentNonnegative(int):int
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getFontMetricsInt(android.graphics.Paint$FontMetricsInt):int
        // invoke: android.widget.TextView.setLineSpacing(float, float):void
    }
    public static setPrecomputedText(android.widget.TextView, androidx.core.text.PrecomputedTextCompat):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "Given text can not be applied to TextView."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.text.PrecomputedTextCompat.getPrecomputedText():android.text.PrecomputedText
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.core.widget.TextViewCompat.getTextMetricsParams(android.widget.TextView):androidx.core.text.PrecomputedTextCompat$Params
        // invoke: androidx.core.text.PrecomputedTextCompat.getParams():androidx.core.text.PrecomputedTextCompat$Params
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.equalsWithoutTextDirection(androidx.core.text.PrecomputedTextCompat$Params):boolean
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static setTextAppearance(android.widget.TextView, int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setTextAppearance(int):void
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
    }
    public static setTextMetricsParams(android.widget.TextView, androidx.core.text.PrecomputedTextCompat$Params):void {
        // registers=4, insnsUnits=90, instructions=43, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextDirection():android.text.TextDirectionHeuristic
        // invoke: androidx.core.widget.TextViewCompat.getTextDirection(android.text.TextDirectionHeuristic):int
        // invoke: android.widget.TextView.setTextDirection(int):void
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextScaleX():float
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.set(android.text.TextPaint):void
        // invoke: android.widget.TextView.getTextScaleX():float
        // invoke: android.widget.TextView.setTextScaleX(float):void
        // invoke: android.widget.TextView.setTextScaleX(float):void
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getTextPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.set(android.text.TextPaint):void
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getBreakStrategy():int
        // invoke: android.widget.TextView.setBreakStrategy(int):void
        // invoke: androidx.core.text.PrecomputedTextCompat$Params.getHyphenationFrequency():int
        // invoke: android.widget.TextView.setHyphenationFrequency(int):void
    }
    public static unwrapCustomSelectionActionModeCallback(android.view.ActionMode$Callback):android.view.ActionMode$Callback {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.core.widget.TextViewCompat$OreoCallback
        // type-ref: androidx.core.widget.TextViewCompat$OreoCallback
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.getWrappedCallback():android.view.ActionMode$Callback
    }
    public static wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: androidx.core.widget.TextViewCompat$OreoCallback
        // type-ref: androidx.core.widget.TextViewCompat$OreoCallback
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.<init>(android.view.ActionMode$Callback, android.widget.TextView):void
    }
}
