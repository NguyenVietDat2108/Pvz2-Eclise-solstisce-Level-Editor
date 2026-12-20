package androidx.core.content.res;
// SourceFile: TypedArrayUtils.java from classes.dex
public class TypedArrayUtils {
    private static final java.lang.String NAMESPACE;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAttr(android.content.Context, int, int):int {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public static getBoolean(android.content.res.TypedArray, int, int, boolean):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
    }
    public static getDrawable(android.content.res.TypedArray, int, int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
    }
    public static getInt(android.content.res.TypedArray, int, int, int):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
    }
    public static getNamedBoolean(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, boolean):boolean {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
    }
    public static getNamedColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
    }
    public static getNamedColorStateList(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme, java.lang.String, int):android.content.res.ColorStateList {
        // registers=6, insnsUnits=83, instructions=41, tries=0
        // const-string: "Failed to resolve attribute at index "
        // const-string: ": "
        // type-ref: android.util.TypedValue
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedColorStateListFromInt(android.util.TypedValue):android.content.res.ColorStateList
        // invoke: android.content.res.TypedArray.getResources():android.content.res.Resources
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.inflate(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    private static getNamedColorStateListFromInt(android.util.TypedValue):android.content.res.ColorStateList {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.util.TypedValue->data:int
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
    }
    public static getNamedComplexColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme, java.lang.String, int, int):androidx.core.content.res.ComplexColorCompat {
        // registers=7, insnsUnits=54, instructions=28, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->data:int
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: androidx.core.content.res.ComplexColorCompat.from(int):androidx.core.content.res.ComplexColorCompat
        // invoke: android.content.res.TypedArray.getResources():android.content.res.Resources
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.core.content.res.ComplexColorCompat.inflate(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.from(int):androidx.core.content.res.ComplexColorCompat
    }
    public static getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
    }
    public static getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
    }
    public static getNamedResourceId(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
    }
    public static getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
    }
    public static getResourceId(android.content.res.TypedArray, int, int, int):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
    }
    public static getString(android.content.res.TypedArray, int, int):java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
    }
    public static getText(android.content.res.TypedArray, int, int):java.lang.CharSequence {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.content.res.TypedArray.getText(int):java.lang.CharSequence
        // invoke: android.content.res.TypedArray.getText(int):java.lang.CharSequence
    }
    public static getTextArray(android.content.res.TypedArray, int, int):java.lang.CharSequence[] {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.content.res.TypedArray.getTextArray(int):java.lang.CharSequence[]
        // invoke: android.content.res.TypedArray.getTextArray(int):java.lang.CharSequence[]
    }
    public static hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // const-string: "http://schemas.android.com/apk/res/android"
        // invoke: org.xmlpull.v1.XmlPullParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
    }
    public static obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
    }
    public static peekNamedValue(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):android.util.TypedValue {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
    }
}
