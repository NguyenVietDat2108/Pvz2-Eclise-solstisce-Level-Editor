package androidx.browser.customtabs;
// SourceFile: CustomTabsIntent.java from classes.dex
public final class CustomTabsIntent$Builder {
    private java.util.ArrayList mActionButtons;
    private boolean mInstantAppsEnabled;
    private final android.content.Intent mIntent;
    private java.util.ArrayList mMenuItems;
    private android.os.Bundle mStartAnimationBundle;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.<init>(androidx.browser.customtabs.CustomTabsSession):void
    }
    public <init>(androidx.browser.customtabs.CustomTabsSession):void {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "android.intent.action.VIEW"
        // const-string: "android.support.customtabs.extra.SESSION"
        // type-ref: android.content.Intent
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mStartAnimationBundle:android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mInstantAppsEnabled:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: androidx.browser.customtabs.CustomTabsSession.getComponentName():android.content.ComponentName
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsSession.getBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
    }
    public addDefaultShareMenuItem():androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.support.customtabs.extra.SHARE_MENU_ITEM"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public addMenuItem(java.lang.String, android.app.PendingIntent):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // const-string: "android.support.customtabs.customaction.MENU_ITEM_TITLE"
        // const-string: "android.support.customtabs.customaction.PENDING_INTENT"
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mMenuItems:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addToolbarItem(int, android.graphics.Bitmap, java.lang.String, android.app.PendingIntent):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=7, insnsUnits=59, instructions=27, tries=0
        // const-string: "android.support.customtabs.customaction.ID"
        // const-string: "android.support.customtabs.customaction.ICON"
        // const-string: "android.support.customtabs.customaction.DESCRIPTION"
        // const-string: "android.support.customtabs.customaction.PENDING_INTENT"
        // const-string: "Exceeded maximum toolbar item count of 5"
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public build():androidx.browser.customtabs.CustomTabsIntent {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "android.support.customtabs.extra.MENU_ITEMS"
        // const-string: "android.support.customtabs.extra.TOOLBAR_ITEMS"
        // const-string: "android.support.customtabs.extra.EXTRA_ENABLE_INSTANT_APPS"
        // type-ref: androidx.browser.customtabs.CustomTabsIntent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mActionButtons:java.util.ArrayList
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mInstantAppsEnabled:boolean
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mStartAnimationBundle:android.os.Bundle
        // invoke: android.content.Intent.putParcelableArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: android.content.Intent.putParcelableArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: androidx.browser.customtabs.CustomTabsIntent.<init>(android.content.Intent, android.os.Bundle):void
    }
    public enableUrlBarHiding():androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.support.customtabs.extra.ENABLE_URLBAR_HIDING"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public setActionButton(android.graphics.Bitmap, java.lang.String, android.app.PendingIntent):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.setActionButton(android.graphics.Bitmap, java.lang.String, android.app.PendingIntent, boolean):androidx.browser.customtabs.CustomTabsIntent$Builder
    }
    public setActionButton(android.graphics.Bitmap, java.lang.String, android.app.PendingIntent, boolean):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=8, insnsUnits=41, instructions=18, tries=0
        // const-string: "android.support.customtabs.customaction.ID"
        // const-string: "android.support.customtabs.customaction.ICON"
        // const-string: "android.support.customtabs.customaction.DESCRIPTION"
        // const-string: "android.support.customtabs.customaction.PENDING_INTENT"
        // const-string: "android.support.customtabs.extra.ACTION_BUTTON_BUNDLE"
        // const-string: "android.support.customtabs.extra.TINT_ACTION_BUTTON"
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public setCloseButtonIcon(android.graphics.Bitmap):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.support.customtabs.extra.CLOSE_BUTTON_ICON"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public setExitAnimations(android.content.Context, int, int):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "android.support.customtabs.extra.EXIT_ANIMATION_BUNDLE"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: androidx.core.app.ActivityOptionsCompat.makeCustomAnimation(android.content.Context, int, int):androidx.core.app.ActivityOptionsCompat
        // invoke: androidx.core.app.ActivityOptionsCompat.toBundle():android.os.Bundle
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
    }
    public setInstantAppsEnabled(boolean):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mInstantAppsEnabled:boolean
    }
    public setSecondaryToolbarColor(int):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.support.customtabs.extra.SECONDARY_TOOLBAR_COLOR"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
    }
    public setSecondaryToolbarViews(android.widget.RemoteViews, int[], android.app.PendingIntent):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS"
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS_VIEW_IDS"
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS_PENDINGINTENT"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int[]):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public setShowTitle(boolean):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.support.customtabs.extra.TITLE_VISIBILITY"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
    }
    public setStartAnimations(android.content.Context, int, int):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mStartAnimationBundle:android.os.Bundle
        // invoke: androidx.core.app.ActivityOptionsCompat.makeCustomAnimation(android.content.Context, int, int):androidx.core.app.ActivityOptionsCompat
        // invoke: androidx.core.app.ActivityOptionsCompat.toBundle():android.os.Bundle
    }
    public setToolbarColor(int):androidx.browser.customtabs.CustomTabsIntent$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.support.customtabs.extra.TOOLBAR_COLOR"
        // field-ref: androidx.browser.customtabs.CustomTabsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
    }
}
