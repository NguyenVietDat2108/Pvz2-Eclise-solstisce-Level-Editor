package androidx.core.app;
// SourceFile: ActivityCompat.java from classes.dex
public class ActivityCompat extends androidx.core.content.ContextCompat {
    private static androidx.core.app.ActivityCompat$PermissionCompatDelegate sDelegate;

    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.content.ContextCompat.<init>():void
    }
    public static finishAffinity(android.app.Activity):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.finishAffinity():void
        // invoke: android.app.Activity.finish():void
    }
    public static finishAfterTransition(android.app.Activity):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.finishAfterTransition():void
        // invoke: android.app.Activity.finish():void
    }
    public static getPermissionCompatDelegate():androidx.core.app.ActivityCompat$PermissionCompatDelegate {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ActivityCompat->sDelegate:androidx.core.app.ActivityCompat$PermissionCompatDelegate
    }
    public static getReferrer(android.app.Activity):android.net.Uri {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // const-string: "android.intent.extra.REFERRER"
        // const-string: "android.intent.extra.REFERRER_NAME"
        // type-ref: android.net.Uri
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.getReferrer():android.net.Uri
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public static invalidateOptionsMenu(android.app.Activity):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Activity.invalidateOptionsMenu():void
    }
    public static postponeEnterTransition(android.app.Activity):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.postponeEnterTransition():void
    }
    public static recreate(android.app.Activity):void {
        // registers=3, insnsUnits=44, instructions=21, tries=0
        // type-ref: android.os.Handler
        // type-ref: androidx.core.app.ActivityCompat$2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.recreate():void
        // invoke: android.app.Activity.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.core.app.ActivityCompat$2.<init>(android.app.Activity):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.core.app.ActivityRecreator.recreate(android.app.Activity):boolean
        // invoke: android.app.Activity.recreate():void
    }
    public static requestDragAndDropPermissions(android.app.Activity, android.view.DragEvent):androidx.core.view.DragAndDropPermissionsCompat {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.DragAndDropPermissionsCompat.request(android.app.Activity, android.view.DragEvent):androidx.core.view.DragAndDropPermissionsCompat
    }
    public static requestPermissions(android.app.Activity, java.lang.String[], int):void {
        // registers=6, insnsUnits=100, instructions=49, tries=0
        // const-string: "Permission request for permissions "
        // const-string: " must not contain null or empty values"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.ActivityCompat$RequestPermissionsRequestCodeValidator
        // type-ref: androidx.core.app.ActivityCompat$RequestPermissionsRequestCodeValidator
        // type-ref: androidx.core.app.ActivityCompat$OnRequestPermissionsResultCallback
        // type-ref: android.os.Handler
        // type-ref: androidx.core.app.ActivityCompat$1
        // field-ref: androidx.core.app.ActivityCompat->sDelegate:androidx.core.app.ActivityCompat$PermissionCompatDelegate
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ActivityCompat$PermissionCompatDelegate.requestPermissions(android.app.Activity, java.lang.String[], int):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.core.app.ActivityCompat$RequestPermissionsRequestCodeValidator.validateRequestPermissionsRequestCode(int):void
        // invoke: android.app.Activity.requestPermissions(java.lang.String[], int):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.core.app.ActivityCompat$1.<init>(java.lang.String[], android.app.Activity, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public static requireViewById(android.app.Activity, int):android.view.View {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "ID does not reference a View inside this Activity"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.requireViewById(int):android.view.View
        // invoke: android.app.Activity.findViewById(int):android.view.View
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static setEnterSharedElementCallback(android.app.Activity, androidx.core.app.SharedElementCallback):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ActivityCompat$SharedElementCallback21Impl.<init>(androidx.core.app.SharedElementCallback):void
        // invoke: android.app.Activity.setEnterSharedElementCallback(android.app.SharedElementCallback):void
    }
    public static setExitSharedElementCallback(android.app.Activity, androidx.core.app.SharedElementCallback):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ActivityCompat$SharedElementCallback21Impl.<init>(androidx.core.app.SharedElementCallback):void
        // invoke: android.app.Activity.setExitSharedElementCallback(android.app.SharedElementCallback):void
    }
    public static setLocusContext(android.app.Activity, androidx.core.content.LocusIdCompat, android.os.Bundle):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ActivityCompat$Api30Impl.setLocusContext(android.app.Activity, androidx.core.content.LocusIdCompat, android.os.Bundle):void
    }
    public static setPermissionCompatDelegate(androidx.core.app.ActivityCompat$PermissionCompatDelegate):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ActivityCompat->sDelegate:androidx.core.app.ActivityCompat$PermissionCompatDelegate
    }
    public static shouldShowRequestPermissionRationale(android.app.Activity, java.lang.String):boolean {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.shouldShowRequestPermissionRationale(java.lang.String):boolean
    }
    public static startActivityForResult(android.app.Activity, android.content.Intent, int, android.os.Bundle):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.startActivityForResult(android.content.Intent, int, android.os.Bundle):void
        // invoke: android.app.Activity.startActivityForResult(android.content.Intent, int):void
    }
    public static startIntentSenderForResult(android.app.Activity, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=10, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
        // invoke: android.app.Activity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
    }
    public static startPostponedEnterTransition(android.app.Activity):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.startPostponedEnterTransition():void
    }
}
