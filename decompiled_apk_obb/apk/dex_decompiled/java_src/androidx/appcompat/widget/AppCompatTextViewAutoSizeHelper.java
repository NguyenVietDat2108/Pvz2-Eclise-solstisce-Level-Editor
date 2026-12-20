package androidx.appcompat.widget;
// SourceFile: AppCompatTextViewAutoSizeHelper.java from classes.dex
class AppCompatTextViewAutoSizeHelper {
    private static final int DEFAULT_AUTO_SIZE_GRANULARITY_IN_PX;
    private static final int DEFAULT_AUTO_SIZE_MAX_TEXT_SIZE_IN_SP;
    private static final int DEFAULT_AUTO_SIZE_MIN_TEXT_SIZE_IN_SP;
    private static final java.lang.String TAG;
    private static final android.graphics.RectF TEMP_RECTF;
    static final float UNSET_AUTO_SIZE_UNIFORM_CONFIGURATION_VALUE;
    private static final int VERY_WIDE;
    private static java.util.concurrent.ConcurrentHashMap sTextViewFieldByNameCache;
    private static java.util.concurrent.ConcurrentHashMap sTextViewMethodByNameCache;
    private float mAutoSizeMaxTextSizeInPx;
    private float mAutoSizeMinTextSizeInPx;
    private float mAutoSizeStepGranularityInPx;
    private int[] mAutoSizeTextSizesInPx;
    private int mAutoSizeTextType;
    private final android.content.Context mContext;
    private boolean mHasPresetAutoSizeValues;
    private final androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl mImpl;
    private boolean mNeedsAutoSizeText;
    private android.text.TextPaint mTempTextPaint;
    private final android.widget.TextView mTextView;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.graphics.RectF
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->TEMP_RECTF:android.graphics.RectF
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewMethodByNameCache:java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewFieldByNameCache:java.util.concurrent.ConcurrentHashMap
        // invoke: android.graphics.RectF.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    <init>(android.widget.TextView):void {
        // registers=4, insnsUnits=66, instructions=33, tries=0
        // type-ref: int[]
        // type-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl29
        // type-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl23
        // type-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mImpl:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mImpl:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mImpl:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl29.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl23.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl.<init>():void
    }
    private static accessAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "Failed to access TextView#"
        // const-string: " member"
        // const-string: "ACTVAutoSizeHelper"
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getTextViewField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private cleanupAutoSizePresetSizes(int[]):int[] {
        // registers=8, insnsUnits=71, instructions=38, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // invoke: java.util.Arrays.sort(int[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Collections.binarySearch(java.util.List, java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    private clearAutoSizeConfiguration():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
    }
    private createStaticLayoutForMeasuring(java.lang.CharSequence, android.text.Layout$Alignment, int, int):android.text.StaticLayout {
        // registers=8, insnsUnits=90, instructions=45, tries=1
        // const-string: "ACTVAutoSizeHelper"
        // const-string: "Failed to obtain TextDirectionHeuristic, auto size may be incorrect"
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mImpl:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.StaticLayout$Builder.obtain(java.lang.CharSequence, int, int, android.text.TextPaint, int):android.text.StaticLayout$Builder
        // invoke: android.text.StaticLayout$Builder.setAlignment(android.text.Layout$Alignment):android.text.StaticLayout$Builder
        // invoke: android.widget.TextView.getLineSpacingExtra():float
        // invoke: android.widget.TextView.getLineSpacingMultiplier():float
        // invoke: android.text.StaticLayout$Builder.setLineSpacing(float, float):android.text.StaticLayout$Builder
        // invoke: android.widget.TextView.getIncludeFontPadding():boolean
        // invoke: android.text.StaticLayout$Builder.setIncludePad(boolean):android.text.StaticLayout$Builder
        // invoke: android.widget.TextView.getBreakStrategy():int
        // invoke: android.text.StaticLayout$Builder.setBreakStrategy(int):android.text.StaticLayout$Builder
        // invoke: android.widget.TextView.getHyphenationFrequency():int
        // invoke: android.text.StaticLayout$Builder.setHyphenationFrequency(int):android.text.StaticLayout$Builder
        // invoke: android.text.StaticLayout$Builder.setMaxLines(int):android.text.StaticLayout$Builder
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl.computeAndSetTextDirection(android.text.StaticLayout$Builder, android.widget.TextView):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.text.StaticLayout$Builder.build():android.text.StaticLayout
    }
    private createStaticLayoutForMeasuringPre16(java.lang.CharSequence, android.text.Layout$Alignment, int):android.text.StaticLayout {
        // registers=13, insnsUnits=70, instructions=38, tries=0
        // const-string: "mSpacingMult"
        // const-string: "mSpacingAdd"
        // const-string: "mIncludePad"
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Boolean
        // type-ref: android.text.StaticLayout
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.accessAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.accessAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.accessAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.StaticLayout.<init>(java.lang.CharSequence, android.text.TextPaint, int, android.text.Layout$Alignment, float, float, boolean):void
    }
    private createStaticLayoutForMeasuringPre23(java.lang.CharSequence, android.text.Layout$Alignment, int):android.text.StaticLayout {
        // registers=13, insnsUnits=30, instructions=17, tries=0
        // type-ref: android.text.StaticLayout
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // invoke: android.widget.TextView.getLineSpacingMultiplier():float
        // invoke: android.widget.TextView.getLineSpacingExtra():float
        // invoke: android.widget.TextView.getIncludeFontPadding():boolean
        // invoke: android.text.StaticLayout.<init>(java.lang.CharSequence, android.text.TextPaint, int, android.text.Layout$Alignment, float, float, boolean):void
    }
    private findLargestTextSizeWhichFits(android.graphics.RectF):int {
        // registers=7, insnsUnits=51, instructions=33, tries=0
        // const-string: "No available text sizes to choose from."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.suggestedSizeFitsInSpace(int, android.graphics.RectF):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static getTextViewField(java.lang.String):java.lang.reflect.Field {
        // registers=4, insnsUnits=58, instructions=28, tries=1
        // const-string: "Failed to access TextView#"
        // const-string: " member"
        // const-string: "ACTVAutoSizeHelper"
        // type-ref: java.lang.reflect.Field
        // type-ref: android.widget.TextView
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewFieldByNameCache:java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewFieldByNameCache:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getTextViewMethod(java.lang.String):java.lang.reflect.Method {
        // registers=4, insnsUnits=61, instructions=30, tries=1
        // const-string: "Failed to retrieve TextView#"
        // const-string: "() method"
        // const-string: "ACTVAutoSizeHelper"
        // type-ref: java.lang.reflect.Method
        // type-ref: android.widget.TextView
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewMethodByNameCache:java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->sTextViewMethodByNameCache:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static invokeAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=45, instructions=24, tries=2
        // const-string: "ACTVAutoSizeHelper"
        // const-string: "Failed to invoke TextView#"
        // const-string: "() method"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getTextViewMethod(java.lang.String):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private setRawTextSize(float):void {
        // registers=5, insnsUnits=91, instructions=46, tries=1
        // const-string: "nullLayouts"
        // const-string: "ACTVAutoSizeHelper"
        // const-string: "Failed to invoke TextView#nullLayouts() method"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.setTextSize(float):void
        // invoke: android.widget.TextView.isInLayout():boolean
        // invoke: android.widget.TextView.getLayout():android.text.Layout
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getTextViewMethod(java.lang.String):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.widget.TextView.requestLayout():void
        // invoke: android.widget.TextView.forceLayout():void
        // invoke: android.widget.TextView.invalidate():void
    }
    private setupAutoSizeText():boolean {
        // registers=8, insnsUnits=71, instructions=42, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.cleanupAutoSizePresetSizes(int[]):int[]
    }
    private setupAutoSizeUniformPresetSizes(android.content.res.TypedArray):void {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // invoke: android.content.res.TypedArray.length():int
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.cleanupAutoSizePresetSizes(int[]):int[]
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeUniformPresetSizesConfiguration():boolean
    }
    private setupAutoSizeUniformPresetSizesConfiguration():boolean {
        // registers=6, insnsUnits=32, instructions=21, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
    }
    private suggestedSizeFitsInSpace(int, android.graphics.RectF):boolean {
        // registers=8, insnsUnits=102, instructions=56, tries=0
        // const-string: "getLayoutAlignment"
        // type-ref: android.text.Layout$Alignment
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: android.text.Layout$Alignment->ALIGN_NORMAL:android.text.Layout$Alignment
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: android.widget.TextView.getTransformationMethod():android.text.method.TransformationMethod
        // invoke: android.text.method.TransformationMethod.getTransformation(java.lang.CharSequence, android.view.View):java.lang.CharSequence
        // invoke: android.widget.TextView.getMaxLines():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.initTempTextPaint(int):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.invokeAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.createLayout(java.lang.CharSequence, android.text.Layout$Alignment, int, int):android.text.StaticLayout
        // invoke: android.text.StaticLayout.getLineCount():int
        // invoke: android.text.StaticLayout.getLineCount():int
        // invoke: android.text.StaticLayout.getLineEnd(int):int
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.StaticLayout.getHeight():int
    }
    private supportsAutoSizeText():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatEditText
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
    }
    private validateAndSetAutoSizeTextTypeUniformConfiguration(float, float, float):void {
        // registers=7, insnsUnits=116, instructions=53, tries=0
        // const-string: "px) is less or equal to (0px)"
        // const-string: "The auto-size step granularity ("
        // const-string: "Maximum auto-size text size ("
        // const-string: "px) is less or equal to minimum auto-size text size ("
        // const-string: "px)"
        // const-string: "Minimum auto-size text size ("
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    autoSizeText():void {
        // registers=4, insnsUnits=127, instructions=73, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mImpl:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->TEMP_RECTF:android.graphics.RectF
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mNeedsAutoSizeText:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.isAutoSizeEnabled():boolean
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl.isHorizontallyScrollable(android.widget.TextView):boolean
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getTotalPaddingLeft():int
        // invoke: android.widget.TextView.getTotalPaddingRight():int
        // invoke: android.widget.TextView.getHeight():int
        // invoke: android.widget.TextView.getCompoundPaddingBottom():int
        // invoke: android.widget.TextView.getCompoundPaddingTop():int
        // invoke: android.graphics.RectF.setEmpty():void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.findLargestTextSizeWhichFits(android.graphics.RectF):int
        // invoke: android.widget.TextView.getTextSize():float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setTextSizeInternal(int, float):void
    }
    createLayout(java.lang.CharSequence, android.text.Layout$Alignment, int, int):android.text.StaticLayout {
        // registers=7, insnsUnits=27, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.createStaticLayoutForMeasuring(java.lang.CharSequence, android.text.Layout$Alignment, int, int):android.text.StaticLayout
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.createStaticLayoutForMeasuringPre23(java.lang.CharSequence, android.text.Layout$Alignment, int):android.text.StaticLayout
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.createStaticLayoutForMeasuringPre16(java.lang.CharSequence, android.text.Layout$Alignment, int):android.text.StaticLayout
    }
    getAutoSizeMaxTextSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMaxTextSizeInPx:float
        // invoke: java.lang.Math.round(float):int
    }
    getAutoSizeMinTextSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeMinTextSizeInPx:float
        // invoke: java.lang.Math.round(float):int
    }
    getAutoSizeStepGranularity():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeStepGranularityInPx:float
        // invoke: java.lang.Math.round(float):int
    }
    getAutoSizeTextAvailableSizes():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
    }
    getAutoSizeTextType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
    }
    initTempTextPaint(int):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // type-ref: android.text.TextPaint
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTempTextPaint:android.text.TextPaint
        // invoke: android.text.TextPaint.<init>():void
        // invoke: android.text.TextPaint.reset():void
        // invoke: android.widget.TextView.getPaint():android.text.TextPaint
        // invoke: android.text.TextPaint.set(android.text.TextPaint):void
        // invoke: android.text.TextPaint.setTextSize(float):void
    }
    isAutoSizeEnabled():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=13, insnsUnits=188, instructions=97, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeTextType:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeStepGranularity:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeStepGranularity:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeMinTextSize:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeMinTextSize:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeMaxTextSize:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizeMaxTextSize:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizePresetSizes:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_autoSizePresetSizes:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextType:int
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.obtainTypedArray(int):android.content.res.TypedArray
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeUniformPresetSizes(android.content.res.TypedArray):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.validateAndSetAutoSizeTextTypeUniformConfiguration(float, float, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeText():boolean
    }
    setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void {
        // registers=6, insnsUnits=44, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.validateAndSetAutoSizeTextTypeUniformConfiguration(float, float, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeText():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.autoSizeText():void
    }
    setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void {
        // registers=8, insnsUnits=99, instructions=51, tries=0
        // const-string: "None of the preset sizes is valid: "
        // type-ref: int[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mAutoSizeTextSizesInPx:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mHasPresetAutoSizeValues:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.cleanupAutoSizePresetSizes(int[]):int[]
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeUniformPresetSizesConfiguration():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeText():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.autoSizeText():void
    }
    setAutoSizeTextTypeWithDefaults(int):void {
        // registers=5, insnsUnits=76, instructions=37, tries=0
        // const-string: "Unknown auto-size text type: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.supportsAutoSizeText():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.validateAndSetAutoSizeTextTypeUniformConfiguration(float, float, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setupAutoSizeText():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.autoSizeText():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.clearAutoSizeConfiguration():void
    }
    setTextSizeInternal(int, float):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper->mContext:android.content.Context
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setRawTextSize(float):void
    }
}
