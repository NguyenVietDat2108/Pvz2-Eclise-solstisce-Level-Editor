package androidx.core.graphics;
// SourceFile: Insets.java from classes.dex
public final class Insets {
    public static final androidx.core.graphics.Insets NONE;
    public final int bottom;
    public final int left;
    public final int right;
    public final int top;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.<init>(int, int, int, int):void
    }
    private <init>(int, int, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: java.lang.Object.<init>():void
    }
    public static add(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static max(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static min(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static of(int, int, int, int):androidx.core.graphics.Insets {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.<init>(int, int, int, int):void
    }
    public static of(android.graphics.Rect):androidx.core.graphics.Insets {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static subtract(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.graphics.Insets->left:int
        // field-ref: android.graphics.Insets->top:int
        // field-ref: android.graphics.Insets->right:int
        // field-ref: android.graphics.Insets->bottom:int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static wrap(android.graphics.Insets):androidx.core.graphics.Insets {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=50, instructions=30, tries=0
        // type-ref: androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public hashCode():int {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
    }
    public toPlatformInsets():android.graphics.Insets {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: android.graphics.Insets.of(int, int, int, int):android.graphics.Insets
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=55, instructions=23, tries=0
        // const-string: "Insets{left="
        // const-string: ", top="
        // const-string: ", right="
        // const-string: ", bottom="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
