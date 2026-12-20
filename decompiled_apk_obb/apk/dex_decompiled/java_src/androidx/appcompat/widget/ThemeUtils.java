package androidx.appcompat.widget;
// SourceFile: ThemeUtils.java from classes.dex
public class ThemeUtils {
    static final int[] ACTIVATED_STATE_SET;
    static final int[] CHECKED_STATE_SET;
    static final int[] DISABLED_STATE_SET;
    static final int[] EMPTY_STATE_SET;
    static final int[] FOCUSED_STATE_SET;
    static final int[] NOT_PRESSED_OR_FOCUSED_STATE_SET;
    static final int[] PRESSED_STATE_SET;
    static final int[] SELECTED_STATE_SET;
    private static final java.lang.String TAG;
    private static final int[] TEMP_ARRAY;
    private static final java.lang.ThreadLocal TL_TYPED_VALUE;

    static <clinit>():void {
        // registers=4, insnsUnits=88, instructions=38, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->TL_TYPED_VALUE:java.lang.ThreadLocal
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->FOCUSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->ACTIVATED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->PRESSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->CHECKED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->SELECTED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->NOT_PRESSED_OR_FOCUSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->TEMP_ARRAY:int[]
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkAppCompatTheme(android.view.View, android.content.Context):void {
        // registers=5, insnsUnits=54, instructions=25, tries=1
        // const-string: "ThemeUtils"
        // const-string: "View "
        // const-string: " is an AppCompat widget that can only be used with a Theme.AppCompat theme (or descendant)."
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowActionBar:int
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public static createDisabledStateList(int, int):android.content.res.ColorStateList {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->EMPTY_STATE_SET:int[]
        // invoke: android.content.res.ColorStateList.<init>(int[][], int[]):void
    }
    public static getDisabledThemeAttrColor(android.content.Context, int):int {
        // registers=6, insnsUnits=47, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: android.content.res.ColorStateList.isStateful():boolean
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: androidx.appcompat.widget.ThemeUtils.getTypedValue():android.util.TypedValue
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.util.TypedValue.getFloat():float
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int, float):int
    }
    public static getThemeAttrColor(android.content.Context, int):int {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // field-ref: androidx.appcompat.widget.ThemeUtils->TEMP_ARRAY:int[]
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getColor(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    static getThemeAttrColor(android.content.Context, int, float):int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.core.graphics.ColorUtils.setAlphaComponent(int, int):int
    }
    public static getThemeAttrColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // field-ref: androidx.appcompat.widget.ThemeUtils->TEMP_ARRAY:int[]
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    private static getTypedValue():android.util.TypedValue {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ThemeUtils->TL_TYPED_VALUE:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.util.TypedValue.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
}
