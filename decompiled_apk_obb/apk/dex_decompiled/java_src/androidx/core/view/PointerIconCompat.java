package androidx.core.view;
// SourceFile: PointerIconCompat.java from classes.dex
public final class PointerIconCompat {
    public static final int TYPE_ALIAS;
    public static final int TYPE_ALL_SCROLL;
    public static final int TYPE_ARROW;
    public static final int TYPE_CELL;
    public static final int TYPE_CONTEXT_MENU;
    public static final int TYPE_COPY;
    public static final int TYPE_CROSSHAIR;
    public static final int TYPE_DEFAULT;
    public static final int TYPE_GRAB;
    public static final int TYPE_GRABBING;
    public static final int TYPE_HAND;
    public static final int TYPE_HELP;
    public static final int TYPE_HORIZONTAL_DOUBLE_ARROW;
    public static final int TYPE_NO_DROP;
    public static final int TYPE_NULL;
    public static final int TYPE_TEXT;
    public static final int TYPE_TOP_LEFT_DIAGONAL_DOUBLE_ARROW;
    public static final int TYPE_TOP_RIGHT_DIAGONAL_DOUBLE_ARROW;
    public static final int TYPE_VERTICAL_DOUBLE_ARROW;
    public static final int TYPE_VERTICAL_TEXT;
    public static final int TYPE_WAIT;
    public static final int TYPE_ZOOM_IN;
    public static final int TYPE_ZOOM_OUT;
    private java.lang.Object mPointerIcon;

    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.PointerIconCompat->mPointerIcon:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static create(android.graphics.Bitmap, float, float):androidx.core.view.PointerIconCompat {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.view.PointerIconCompat
        // type-ref: androidx.core.view.PointerIconCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.PointerIcon.create(android.graphics.Bitmap, float, float):android.view.PointerIcon
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
    }
    public static getSystemIcon(android.content.Context, int):androidx.core.view.PointerIconCompat {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.view.PointerIconCompat
        // type-ref: androidx.core.view.PointerIconCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.PointerIcon.getSystemIcon(android.content.Context, int):android.view.PointerIcon
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
    }
    public static load(android.content.res.Resources, int):androidx.core.view.PointerIconCompat {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.view.PointerIconCompat
        // type-ref: androidx.core.view.PointerIconCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.PointerIcon.load(android.content.res.Resources, int):android.view.PointerIcon
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.PointerIconCompat.<init>(java.lang.Object):void
    }
    public getPointerIcon():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.PointerIconCompat->mPointerIcon:java.lang.Object
    }
}
