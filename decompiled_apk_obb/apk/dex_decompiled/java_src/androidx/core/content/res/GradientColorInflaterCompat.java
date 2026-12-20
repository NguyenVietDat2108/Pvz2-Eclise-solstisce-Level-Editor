package androidx.core.content.res;
// SourceFile: GradientColorInflaterCompat.java from classes.dex
final class GradientColorInflaterCompat {
    private static final int TILE_MODE_CLAMP;
    private static final int TILE_MODE_MIRROR;
    private static final int TILE_MODE_REPEAT;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static checkColors(androidx.core.content.res.GradientColorInflaterCompat$ColorStops, int, int, boolean, int):androidx.core.content.res.GradientColorInflaterCompat$ColorStops {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops
        // type-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops
        // invoke: androidx.core.content.res.GradientColorInflaterCompat$ColorStops.<init>(int, int, int):void
        // invoke: androidx.core.content.res.GradientColorInflaterCompat$ColorStops.<init>(int, int):void
    }
    static createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.graphics.Shader {
        // registers=7, insnsUnits=32, instructions=19, tries=0
        // const-string: "No start tag found"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.Shader
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    static createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.Shader {
        // registers=24, insnsUnits=242, instructions=123, tries=0
        // const-string: "gradient"
        // const-string: "startX"
        // const-string: "startY"
        // const-string: "endX"
        // const-string: "endY"
        // const-string: "centerX"
        // const-string: "centerY"
        // const-string: "type"
        // const-string: "startColor"
        // const-string: "centerColor"
        // const-string: "endColor"
        // const-string: "tileMode"
        // const-string: "gradientRadius"
        // const-string: "<gradient> tag requires 'gradientRadius' attribute with radial type"
        // const-string: ": invalid gradient color tag "
        // type-ref: android.graphics.LinearGradient
        // type-ref: android.graphics.SweepGradient
        // type-ref: android.graphics.RadialGradient
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.R$styleable->GradientColor:int[]
        // field-ref: androidx.core.R$styleable->GradientColor_android_startX:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_startY:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_endX:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_endY:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_centerX:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_centerY:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_type:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_startColor:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_centerColor:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_endColor:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_tileMode:int
        // field-ref: androidx.core.R$styleable->GradientColor_android_gradientRadius:int
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mColors:int[]
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mOffsets:float[]
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mColors:int[]
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mOffsets:float[]
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mColors:int[]
        // field-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops->mOffsets:float[]
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.inflateChildElements(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.core.content.res.GradientColorInflaterCompat$ColorStops
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.checkColors(androidx.core.content.res.GradientColorInflaterCompat$ColorStops, int, int, boolean, int):androidx.core.content.res.GradientColorInflaterCompat$ColorStops
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.parseTileMode(int):android.graphics.Shader$TileMode
        // invoke: android.graphics.LinearGradient.<init>(float, float, float, float, int[], float[], android.graphics.Shader$TileMode):void
        // invoke: android.graphics.SweepGradient.<init>(float, float, int[], float[]):void
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.parseTileMode(int):android.graphics.Shader$TileMode
        // invoke: android.graphics.RadialGradient.<init>(float, float, float, int[], float[], android.graphics.Shader$TileMode):void
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private static inflateChildElements(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.core.content.res.GradientColorInflaterCompat$ColorStops {
        // registers=12, insnsUnits=147, instructions=75, tries=0
        // const-string: "item"
        // const-string: ": <item> tag requires a 'color' attribute and a 'offset' attribute!"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.content.res.GradientColorInflaterCompat$ColorStops
        // field-ref: androidx.core.R$styleable->GradientColorItem:int[]
        // field-ref: androidx.core.R$styleable->GradientColorItem_android_color:int
        // field-ref: androidx.core.R$styleable->GradientColorItem_android_offset:int
        // field-ref: androidx.core.R$styleable->GradientColorItem_android_color:int
        // field-ref: androidx.core.R$styleable->GradientColorItem_android_offset:int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: androidx.core.content.res.GradientColorInflaterCompat$ColorStops.<init>(java.util.List, java.util.List):void
    }
    private static parseTileMode(int):android.graphics.Shader$TileMode {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // field-ref: android.graphics.Shader$TileMode->MIRROR:android.graphics.Shader$TileMode
        // field-ref: android.graphics.Shader$TileMode->REPEAT:android.graphics.Shader$TileMode
    }
}
