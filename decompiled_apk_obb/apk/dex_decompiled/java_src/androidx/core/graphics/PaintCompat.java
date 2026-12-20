package androidx.core.graphics;
// SourceFile: PaintCompat.java from classes.dex
public final class PaintCompat {
    private static final java.lang.String EM_STRING;
    private static final java.lang.String TOFU_STRING;
    private static final java.lang.ThreadLocal sRectThreadLocal;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: androidx.core.graphics.PaintCompat->sRectThreadLocal:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static hasGlyph(android.graphics.Paint, java.lang.String):boolean {
        // registers=11, insnsUnits=131, instructions=73, tries=0
        // const-string: "������"
        // const-string: "m"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: android.graphics.Paint.hasGlyph(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isWhitespace(char):boolean
        // invoke: android.graphics.Paint.measureText(java.lang.String):float
        // invoke: android.graphics.Paint.measureText(java.lang.String):float
        // invoke: android.graphics.Paint.measureText(java.lang.String):float
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.codePointCount(int, int):int
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: java.lang.Character.charCount(int):int
        // invoke: android.graphics.Paint.measureText(java.lang.String, int, int):float
        // invoke: androidx.core.graphics.PaintCompat.obtainEmptyRects():androidx.core.util.Pair
        // invoke: android.graphics.Paint.getTextBounds(java.lang.String, int, int, android.graphics.Rect):void
        // invoke: android.graphics.Paint.getTextBounds(java.lang.String, int, int, android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
    }
    private static obtainEmptyRects():androidx.core.util.Pair {
        // registers=4, insnsUnits=44, instructions=20, tries=0
        // type-ref: androidx.core.util.Pair
        // type-ref: androidx.core.util.Pair
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.core.graphics.PaintCompat->sRectThreadLocal:java.lang.ThreadLocal
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.core.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: android.graphics.Rect.setEmpty():void
    }
    public static setBlendMode(android.graphics.Paint, androidx.core.graphics.BlendModeCompat):boolean {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.graphics.PorterDuffXfermode
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.BlendModeUtils.obtainBlendModeFromCompat(androidx.core.graphics.BlendModeCompat):android.graphics.BlendMode
        // invoke: android.graphics.Paint.setBlendMode(android.graphics.BlendMode):void
        // invoke: androidx.core.graphics.BlendModeUtils.obtainPorterDuffFromCompat(androidx.core.graphics.BlendModeCompat):android.graphics.PorterDuff$Mode
        // invoke: android.graphics.PorterDuffXfermode.<init>(android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.Paint.setXfermode(android.graphics.Xfermode):android.graphics.Xfermode
        // invoke: android.graphics.Paint.setXfermode(android.graphics.Xfermode):android.graphics.Xfermode
    }
}
