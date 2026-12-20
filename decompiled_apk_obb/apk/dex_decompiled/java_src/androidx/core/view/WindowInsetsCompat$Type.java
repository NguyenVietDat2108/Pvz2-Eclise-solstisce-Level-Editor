package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
public final class WindowInsetsCompat$Type {
    static final int CAPTION_BAR;
    static final int DISPLAY_CUTOUT;
    static final int FIRST;
    static final int IME;
    static final int LAST;
    static final int MANDATORY_SYSTEM_GESTURES;
    static final int NAVIGATION_BARS;
    static final int SIZE;
    static final int STATUS_BARS;
    static final int SYSTEM_GESTURES;
    static final int TAPPABLE_ELEMENT;
    static final int WINDOW_DECOR;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static all():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static captionBar():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static displayCutout():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static ime():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    static indexOf(int):int {
        // registers=4, insnsUnits=70, instructions=42, tries=0
        // const-string: "type needs to be >= FIRST and <= LAST, type="
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static mandatorySystemGestures():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static navigationBars():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static statusBars():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static systemBars():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static systemGestures():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static tappableElement():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
}
