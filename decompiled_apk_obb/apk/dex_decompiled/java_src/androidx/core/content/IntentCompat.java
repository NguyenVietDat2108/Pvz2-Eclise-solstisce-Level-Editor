package androidx.core.content;
// SourceFile: IntentCompat.java from classes.dex
public final class IntentCompat {
    public static final java.lang.String ACTION_CREATE_REMINDER;
    public static final java.lang.String CATEGORY_LEANBACK_LAUNCHER;
    public static final java.lang.String EXTRA_HTML_TEXT;
    public static final java.lang.String EXTRA_START_PLAYBACK;
    public static final java.lang.String EXTRA_TIME;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static makeMainSelectorActivity(java.lang.String, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.makeMainSelectorActivity(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
    }
}
