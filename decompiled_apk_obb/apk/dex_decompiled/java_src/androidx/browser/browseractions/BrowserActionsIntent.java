package androidx.browser.browseractions;
// SourceFile: BrowserActionsIntent.java from classes.dex
public class BrowserActionsIntent {
    public static final java.lang.String ACTION_BROWSER_ACTIONS_OPEN;
    public static final java.lang.String EXTRA_APP_ID;
    public static final java.lang.String EXTRA_MENU_ITEMS;
    public static final java.lang.String EXTRA_SELECTED_ACTION_PENDING_INTENT;
    public static final java.lang.String EXTRA_TYPE;
    public static final int ITEM_COPY;
    public static final int ITEM_DOWNLOAD;
    public static final int ITEM_INVALID_ITEM;
    public static final int ITEM_OPEN_IN_INCOGNITO;
    public static final int ITEM_OPEN_IN_NEW_TAB;
    public static final int ITEM_SHARE;
    public static final java.lang.String KEY_ACTION;
    public static final java.lang.String KEY_ICON_ID;
    public static final java.lang.String KEY_TITLE;
    public static final int MAX_CUSTOM_ITEMS;
    private static final java.lang.String TAG;
    private static final java.lang.String TEST_URL;
    public static final int URL_TYPE_AUDIO;
    public static final int URL_TYPE_FILE;
    public static final int URL_TYPE_IMAGE;
    public static final int URL_TYPE_NONE;
    public static final int URL_TYPE_PLUGIN;
    public static final int URL_TYPE_VIDEO;
    private static androidx.browser.browseractions.BrowserActionsIntent$BrowserActionsFallDialogListener sDialogListenter;
    private final android.content.Intent mIntent;

    <init>(android.content.Intent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent->mIntent:android.content.Intent
        // invoke: java.lang.Object.<init>():void
    }
    private static getBrowserActionsIntentHandlers(android.content.Context):java.util.List {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "https://www.example.com"
        // const-string: "androidx.browser.browseractions.browser_action_open"
        // type-ref: android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
    }
    public static getCreatorPackageName(android.content.Intent):java.lang.String {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // const-string: "androidx.browser.browseractions.APP_ID"
        // type-ref: android.app.PendingIntent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.app.PendingIntent.getCreatorPackage():java.lang.String
        // invoke: android.app.PendingIntent.getTargetPackage():java.lang.String
    }
    public static launchIntent(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.getBrowserActionsIntentHandlers(android.content.Context):java.util.List
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.launchIntent(android.content.Context, android.content.Intent, java.util.List):void
    }
    static launchIntent(android.content.Context, android.content.Intent, java.util.List):void {
        // registers=7, insnsUnits=98, instructions=51, tries=0
        // const-string: "https://www.example.com"
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: androidx.core.content.ContextCompat.startActivity(android.content.Context, android.content.Intent, android.os.Bundle):void
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.openFallbackBrowserActionsMenu(android.content.Context, android.content.Intent):void
    }
    public static openBrowserAction(android.content.Context, android.net.Uri):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.<init>(android.content.Context, android.net.Uri):void
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.build():androidx.browser.browseractions.BrowserActionsIntent
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.getIntent():android.content.Intent
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.launchIntent(android.content.Context, android.content.Intent):void
    }
    public static openBrowserAction(android.content.Context, android.net.Uri, int, java.util.ArrayList, android.app.PendingIntent):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.<init>(android.content.Context, android.net.Uri):void
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.setUrlType(int):androidx.browser.browseractions.BrowserActionsIntent$Builder
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.setCustomItems(java.util.ArrayList):androidx.browser.browseractions.BrowserActionsIntent$Builder
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.setOnItemSelectedAction(android.app.PendingIntent):androidx.browser.browseractions.BrowserActionsIntent$Builder
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.build():androidx.browser.browseractions.BrowserActionsIntent
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.getIntent():android.content.Intent
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.launchIntent(android.content.Context, android.content.Intent):void
    }
    private static openFallbackBrowserActionsMenu(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // const-string: "androidx.browser.browseractions.extra.TYPE"
        // const-string: "androidx.browser.browseractions.extra.MENU_ITEMS"
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getParcelableArrayListExtra(java.lang.String):java.util.ArrayList
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.parseBrowserActionItems(java.util.ArrayList):java.util.List
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.openFallbackBrowserActionsMenu(android.content.Context, android.net.Uri, int, java.util.List):void
    }
    private static openFallbackBrowserActionsMenu(android.content.Context, android.net.Uri, int, java.util.List):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent->sDialogListenter:androidx.browser.browseractions.BrowserActionsIntent$BrowserActionsFallDialogListener
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuUi.<init>(android.content.Context, android.net.Uri, java.util.List):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuUi.displayMenu():void
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$BrowserActionsFallDialogListener.onDialogShown():void
    }
    public static parseBrowserActionItems(java.util.ArrayList):java.util.List {
        // registers=7, insnsUnits=66, instructions=33, tries=0
        // const-string: "androidx.browser.browseractions.TITLE"
        // const-string: "androidx.browser.browseractions.ACTION"
        // const-string: "androidx.browser.browseractions.ICON_ID"
        // const-string: "Custom item should contain a non-empty title and non-null intent."
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: android.app.PendingIntent
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.browser.browseractions.BrowserActionItem.<init>(java.lang.String, android.app.PendingIntent, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static setDialogShownListenter(androidx.browser.browseractions.BrowserActionsIntent$BrowserActionsFallDialogListener):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent->sDialogListenter:androidx.browser.browseractions.BrowserActionsIntent$BrowserActionsFallDialogListener
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent->mIntent:android.content.Intent
    }
}
