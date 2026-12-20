package androidx.browser.customtabs;
// SourceFile: CustomTabsIntent.java from classes.dex
public final class CustomTabsIntent {
    public static final java.lang.String EXTRA_ACTION_BUTTON_BUNDLE;
    public static final java.lang.String EXTRA_CLOSE_BUTTON_ICON;
    public static final java.lang.String EXTRA_DEFAULT_SHARE_MENU_ITEM;
    public static final java.lang.String EXTRA_ENABLE_INSTANT_APPS;
    public static final java.lang.String EXTRA_ENABLE_URLBAR_HIDING;
    public static final java.lang.String EXTRA_EXIT_ANIMATION_BUNDLE;
    public static final java.lang.String EXTRA_MENU_ITEMS;
    public static final java.lang.String EXTRA_REMOTEVIEWS;
    public static final java.lang.String EXTRA_REMOTEVIEWS_CLICKED_ID;
    public static final java.lang.String EXTRA_REMOTEVIEWS_PENDINGINTENT;
    public static final java.lang.String EXTRA_REMOTEVIEWS_VIEW_IDS;
    public static final java.lang.String EXTRA_SECONDARY_TOOLBAR_COLOR;
    public static final java.lang.String EXTRA_SESSION;
    public static final java.lang.String EXTRA_TINT_ACTION_BUTTON;
    public static final java.lang.String EXTRA_TITLE_VISIBILITY_STATE;
    public static final java.lang.String EXTRA_TOOLBAR_COLOR;
    public static final java.lang.String EXTRA_TOOLBAR_ITEMS;
    private static final java.lang.String EXTRA_USER_OPT_OUT_FROM_CUSTOM_TABS;
    public static final java.lang.String KEY_DESCRIPTION;
    public static final java.lang.String KEY_ICON;
    public static final java.lang.String KEY_ID;
    public static final java.lang.String KEY_MENU_ITEM_TITLE;
    public static final java.lang.String KEY_PENDING_INTENT;
    private static final int MAX_TOOLBAR_ITEMS;
    public static final int NO_TITLE;
    public static final int SHOW_PAGE_TITLE;
    public static final int TOOLBAR_ACTION_BUTTON_ID;
    public final android.content.Intent intent;
    public final android.os.Bundle startAnimationBundle;

    <init>(android.content.Intent, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->startAnimationBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public static getMaxToolbarItems():int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static setAlwaysUseBrowserUI(android.content.Intent):android.content.Intent {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "android.intent.action.VIEW"
        // const-string: "android.support.customtabs.extra.user_opt_out"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public static shouldAlwaysUseBrowserUI(android.content.Intent):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // const-string: "android.support.customtabs.extra.user_opt_out"
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: android.content.Intent.getFlags():int
    }
    public launchUrl(android.content.Context, android.net.Uri):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->startAnimationBundle:android.os.Bundle
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: androidx.core.content.ContextCompat.startActivity(android.content.Context, android.content.Intent, android.os.Bundle):void
    }
}
