package androidx.core.content.res;
// SourceFile: ColorStateListInflaterCompat.java from classes.dex
public final class ColorStateListInflaterCompat {
    private static final java.lang.ThreadLocal sTempTypedValue;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: androidx.core.content.res.ColorStateListInflaterCompat->sTempTypedValue:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=7, insnsUnits=32, instructions=19, tries=0
        // const-string: "No start tag found"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    public static createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // const-string: "selector"
        // const-string: ": invalid color state list tag "
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private static getTypedValue():android.util.TypedValue {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.util.TypedValue
        // field-ref: androidx.core.content.res.ColorStateListInflaterCompat->sTempTypedValue:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.util.TypedValue.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    public static inflate(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=3, insnsUnits=19, instructions=11, tries=1
        // const-string: "CSLCompat"
        // const-string: "Failed to inflate ColorStateList."
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=21, insnsUnits=223, instructions=118, tries=1
        // const-string: "item"
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: int[][]
        // type-ref: android.content.res.ColorStateList
        // field-ref: androidx.core.R$styleable->ColorStateListItem:int[]
        // field-ref: androidx.core.R$styleable->ColorStateListItem_android_color:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_android_color:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_android_color:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_android_alpha:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_android_alpha:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_alpha:int
        // field-ref: androidx.core.R$styleable->ColorStateListItem_alpha:int
        // field-ref: androidx.core.R$attr->alpha:int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.isColorInt(android.content.res.Resources, int):boolean
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.util.AttributeSet.getAttributeCount():int
        // invoke: android.util.AttributeSet.getAttributeNameResource(int):int
        // invoke: android.util.AttributeSet.getAttributeBooleanValue(int, boolean):boolean
        // invoke: android.util.StateSet.trimStateSet(int[], int):int[]
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.modulateColorAlpha(int, float):int
        // invoke: androidx.core.content.res.GrowingArrayUtils.append(int[], int, int):int[]
        // invoke: androidx.core.content.res.GrowingArrayUtils.append(java.lang.Object[], int, java.lang.Object):java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: android.content.res.ColorStateList.<init>(int[][], int[]):void
    }
    private static isColorInt(android.content.res.Resources, int):boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.getTypedValue():android.util.TypedValue
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
    }
    private static modulateColorAlpha(int, float):int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: java.lang.Math.round(float):int
    }
    private static obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
    }
}
