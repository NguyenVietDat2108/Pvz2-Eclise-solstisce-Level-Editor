package androidx.browser.customtabs;
// SourceFile: TrustedWebUtils.java from classes.dex
public class TrustedWebUtils {
    public static final java.lang.String EXTRA_LAUNCH_AS_TRUSTED_WEB_ACTIVITY;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static launchAsTrustedWebActivity(android.content.Context, androidx.browser.customtabs.CustomTabsIntent, android.net.Uri):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // const-string: "android.support.customtabs.extra.SESSION"
        // const-string: "android.support.customtabs.extra.LAUNCH_AS_TRUSTED_WEB_ACTIVITY"
        // const-string: "Given CustomTabsIntent should be associated with a valid CustomTabsSession"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: androidx.browser.customtabs.CustomTabsIntent.launchUrl(android.content.Context, android.net.Uri):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
