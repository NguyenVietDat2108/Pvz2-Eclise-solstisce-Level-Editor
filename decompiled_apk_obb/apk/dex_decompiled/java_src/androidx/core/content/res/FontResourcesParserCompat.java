package androidx.core.content.res;
// SourceFile: FontResourcesParserCompat.java from classes.dex
public class FontResourcesParserCompat {
    private static final int DEFAULT_TIMEOUT_MILLIS;
    public static final int FETCH_STRATEGY_ASYNC;
    public static final int FETCH_STRATEGY_BLOCKING;
    public static final int INFINITE_TIMEOUT_VALUE;
    private static final int ITALIC;
    private static final int NORMAL_WEIGHT;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getType(android.content.res.TypedArray, int):int {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: android.content.res.TypedArray.getType(int):int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
    }
    public static parse(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry {
        // registers=5, insnsUnits=28, instructions=17, tries=0
        // const-string: "No start tag found"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat.readFamilies(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    public static readCerts(android.content.res.Resources, int):java.util.List {
        // registers=7, insnsUnits=87, instructions=46, tries=2
        // type-ref: java.util.ArrayList
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.content.res.Resources.obtainTypedArray(int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.length():int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.content.res.FontResourcesParserCompat.getType(android.content.res.TypedArray, int):int
        // invoke: android.content.res.TypedArray.length():int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.Resources.getStringArray(int):java.lang.String[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat.toByteArrayList(java.lang.String[]):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.content.res.Resources.getStringArray(int):java.lang.String[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat.toByteArrayList(java.lang.String[]):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static readFamilies(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // const-string: "font-family"
        // invoke: org.xmlpull.v1.XmlPullParser.require(int, java.lang.String, java.lang.String):void
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.FontResourcesParserCompat.readFamily(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry
        // invoke: androidx.core.content.res.FontResourcesParserCompat.skip(org.xmlpull.v1.XmlPullParser):void
    }
    private static readFamily(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry {
        // registers=11, insnsUnits=160, instructions=82, tries=0
        // const-string: "font"
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry
        // type-ref: androidx.core.provider.FontRequest
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // field-ref: androidx.core.R$styleable->FontFamily:int[]
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderAuthority:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderPackage:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderQuery:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderCerts:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderFetchStrategy:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderFetchTimeout:int
        // field-ref: androidx.core.R$styleable->FontFamily_fontProviderSystemFontFamily:int
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat.skip(org.xmlpull.v1.XmlPullParser):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat.readCerts(android.content.res.Resources, int):java.util.List
        // invoke: androidx.core.provider.FontRequest.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.<init>(androidx.core.provider.FontRequest, int, int, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getEventType():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.FontResourcesParserCompat.readFont(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.content.res.FontResourcesParserCompat.skip(org.xmlpull.v1.XmlPullParser):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.<init>(androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]):void
    }
    private static readFont(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry {
        // registers=11, insnsUnits=129, instructions=70, tries=0
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry
        // field-ref: androidx.core.R$styleable->FontFamilyFont:int[]
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontWeight:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontWeight:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_android_fontWeight:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontStyle:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontStyle:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_android_fontStyle:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_ttcIndex:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_ttcIndex:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_android_ttcIndex:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontVariationSettings:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_fontVariationSettings:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_android_fontVariationSettings:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_font:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_font:int
        // field-ref: androidx.core.R$styleable->FontFamilyFont_android_font:int
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat.skip(org.xmlpull.v1.XmlPullParser):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.<init>(java.lang.String, int, boolean, java.lang.String, int, int):void
    }
    private static skip(org.xmlpull.v1.XmlPullParser):void {
        // registers=4, insnsUnits=21, instructions=14, tries=0
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
    }
    private static toByteArrayList(java.lang.String[]):java.util.List {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
