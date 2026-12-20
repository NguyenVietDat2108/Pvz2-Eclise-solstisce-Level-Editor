package androidx.core.app;
// SourceFile: ShareCompat.java from classes.dex
public final class ShareCompat {
    public static final java.lang.String EXTRA_CALLING_ACTIVITY;
    public static final java.lang.String EXTRA_CALLING_ACTIVITY_INTEROP;
    public static final java.lang.String EXTRA_CALLING_PACKAGE;
    public static final java.lang.String EXTRA_CALLING_PACKAGE_INTEROP;
    private static final java.lang.String HISTORY_FILENAME_PREFIX;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static configureMenuItem(android.view.Menu, int, androidx.core.app.ShareCompat$IntentBuilder):void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "Could not find menu item with id "
        // const-string: " in the supplied menu"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: android.view.Menu.findItem(int):android.view.MenuItem
        // invoke: androidx.core.app.ShareCompat.configureMenuItem(android.view.MenuItem, androidx.core.app.ShareCompat$IntentBuilder):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static configureMenuItem(android.view.MenuItem, androidx.core.app.ShareCompat$IntentBuilder):void {
        // registers=5, insnsUnits=82, instructions=38, tries=0
        // const-string: ".sharecompat_"
        // type-ref: android.widget.ShareActionProvider
        // type-ref: android.widget.ShareActionProvider
        // type-ref: android.widget.ShareActionProvider
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.MenuItem.getActionProvider():android.view.ActionProvider
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.getContext():android.content.Context
        // invoke: android.widget.ShareActionProvider.<init>(android.content.Context):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.getContext():android.content.Context
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.widget.ShareActionProvider.setShareHistoryFileName(java.lang.String):void
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.getIntent():android.content.Intent
        // invoke: android.widget.ShareActionProvider.setShareIntent(android.content.Intent):void
        // invoke: android.view.MenuItem.setActionProvider(android.view.ActionProvider):android.view.MenuItem
        // invoke: android.view.MenuItem.hasSubMenu():boolean
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.createChooserIntent():android.content.Intent
        // invoke: android.view.MenuItem.setIntent(android.content.Intent):android.view.MenuItem
    }
    public static getCallingActivity(android.app.Activity):android.content.ComponentName {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.app.Activity.getCallingActivity():android.content.ComponentName
        // invoke: androidx.core.app.ShareCompat.getCallingActivity(android.content.Intent):android.content.ComponentName
    }
    static getCallingActivity(android.content.Intent):android.content.ComponentName {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // const-string: "androidx.core.app.EXTRA_CALLING_ACTIVITY"
        // const-string: "android.support.v4.app.EXTRA_CALLING_ACTIVITY"
        // type-ref: android.content.ComponentName
        // type-ref: android.content.ComponentName
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
    }
    public static getCallingPackage(android.app.Activity):java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.app.Activity.getCallingPackage():java.lang.String
        // invoke: androidx.core.app.ShareCompat.getCallingPackage(android.content.Intent):java.lang.String
    }
    static getCallingPackage(android.content.Intent):java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "androidx.core.app.EXTRA_CALLING_PACKAGE"
        // const-string: "android.support.v4.app.EXTRA_CALLING_PACKAGE"
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
}
