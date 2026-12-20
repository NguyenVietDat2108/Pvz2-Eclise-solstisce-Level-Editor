package androidx.core.content.res;
// SourceFile: ComplexColorCompat.java from classes.dex
public final class ComplexColorCompat {
    private static final java.lang.String LOG_TAG;
    private int mColor;
    private final android.content.res.ColorStateList mColorStateList;
    private final android.graphics.Shader mShader;

    private <init>(android.graphics.Shader, android.content.res.ColorStateList, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mShader:android.graphics.Shader
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColorStateList:android.content.res.ColorStateList
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
        // invoke: java.lang.Object.<init>():void
    }
    private static createFromXml(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.core.content.res.ComplexColorCompat {
        // registers=7, insnsUnits=102, instructions=52, tries=0
        // const-string: "gradient"
        // const-string: "selector"
        // const-string: ": unsupported complex color tag "
        // const-string: "No start tag found"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: androidx.core.content.res.ComplexColorCompat.from(android.content.res.ColorStateList):androidx.core.content.res.ComplexColorCompat
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: androidx.core.content.res.GradientColorInflaterCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.Shader
        // invoke: androidx.core.content.res.ComplexColorCompat.from(android.graphics.Shader):androidx.core.content.res.ComplexColorCompat
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    static from(int):androidx.core.content.res.ComplexColorCompat {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.<init>(android.graphics.Shader, android.content.res.ColorStateList, int):void
    }
    static from(android.content.res.ColorStateList):androidx.core.content.res.ComplexColorCompat {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.core.content.res.ComplexColorCompat
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: androidx.core.content.res.ComplexColorCompat.<init>(android.graphics.Shader, android.content.res.ColorStateList, int):void
    }
    static from(android.graphics.Shader):androidx.core.content.res.ComplexColorCompat {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.<init>(android.graphics.Shader, android.content.res.ColorStateList, int):void
    }
    public static inflate(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.core.content.res.ComplexColorCompat {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: "ComplexColorCompat"
        // const-string: "Failed to inflate ComplexColor."
        // invoke: androidx.core.content.res.ComplexColorCompat.createFromXml(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.core.content.res.ComplexColorCompat
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
    }
    public getShader():android.graphics.Shader {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mShader:android.graphics.Shader
    }
    public isGradient():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mShader:android.graphics.Shader
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mShader:android.graphics.Shader
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColorStateList:android.content.res.ColorStateList
        // invoke: android.content.res.ColorStateList.isStateful():boolean
    }
    public onStateChanged(int[]):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColorStateList:android.content.res.ColorStateList
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
        // invoke: androidx.core.content.res.ComplexColorCompat.isStateful():boolean
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
    }
    public setColor(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
    }
    public willDraw():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.core.content.res.ComplexColorCompat->mColor:int
        // invoke: androidx.core.content.res.ComplexColorCompat.isGradient():boolean
    }
}
