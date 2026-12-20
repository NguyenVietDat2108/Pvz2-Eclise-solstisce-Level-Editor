package androidx.appcompat.widget;
// SourceFile: TintTypedArray.java from classes.dex
public class TintTypedArray {
    private final android.content.Context mContext;
    private android.util.TypedValue mTypedValue;
    private final android.content.res.TypedArray mWrapped;

    private <init>(android.content.Context, android.content.res.TypedArray):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: java.lang.Object.<init>():void
    }
    public static obtainStyledAttributes(android.content.Context, int, int[]):androidx.appcompat.widget.TintTypedArray {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.TintTypedArray
        // invoke: android.content.Context.obtainStyledAttributes(int, int[]):android.content.res.TypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.<init>(android.content.Context, android.content.res.TypedArray):void
    }
    public static obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.TintTypedArray
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.<init>(android.content.Context, android.content.res.TypedArray):void
    }
    public static obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.TintTypedArray
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.<init>(android.content.Context, android.content.res.TypedArray):void
    }
    public getBoolean(int, boolean):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getChangingConfigurations():int
    }
    public getColor(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getColor(int, int):int
    }
    public getColorStateList(int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: android.content.res.TypedArray.getColorStateList(int):android.content.res.ColorStateList
    }
    public getDimension(int, float):float {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
    }
    public getDimensionPixelOffset(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
    }
    public getDimensionPixelSize(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
    }
    public getDrawable(int):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
    }
    public getDrawableIfKnown(int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mContext:android.content.Context
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.get():androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int, boolean):android.graphics.drawable.Drawable
    }
    public getFloat(int, float):float {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
    }
    public getFont(int, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.core.content.res.ResourcesCompat.getFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface
    }
    public getFraction(int, int, int, float):float {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getFraction(int, int, int, float):float
    }
    public getIndex(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getIndex(int):int
    }
    public getIndexCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getIndexCount():int
    }
    public getInt(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInt(int, int):int
    }
    public getInteger(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
    }
    public getLayoutDimension(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getLayoutDimension(int, int):int
    }
    public getLayoutDimension(int, java.lang.String):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getLayoutDimension(int, java.lang.String):int
    }
    public getNonResourceString(int):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getNonResourceString(int):java.lang.String
    }
    public getPositionDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
    }
    public getResourceId(int, int):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
    }
    public getResources():android.content.res.Resources {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResources():android.content.res.Resources
    }
    public getString(int):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
    }
    public getText(int):java.lang.CharSequence {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getText(int):java.lang.CharSequence
    }
    public getTextArray(int):java.lang.CharSequence[] {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getTextArray(int):java.lang.CharSequence[]
    }
    public getType(int):int {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.TintTypedArray->mTypedValue:android.util.TypedValue
        // field-ref: android.util.TypedValue->type:int
        // invoke: android.content.res.TypedArray.getType(int):int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
    }
    public getValue(int, android.util.TypedValue):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
    }
    public getWrappedTypeArray():android.content.res.TypedArray {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
    }
    public hasValue(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
    }
    public length():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.length():int
    }
    public peekValue(int):android.util.TypedValue {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
    }
    public recycle():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.TintTypedArray->mWrapped:android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.recycle():void
    }
}
