package androidx.core.app;
// SourceFile: ActivityCompat.java from classes.dex
class ActivityCompat$1 implements java.lang.Runnable {
    final android.app.Activity val$activity;
    final java.lang.String[] val$permissions;
    final int val$requestCode;

    <init>(java.lang.String[], android.app.Activity, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.app.ActivityCompat$1->val$permissions:java.lang.String[]
        // field-ref: androidx.core.app.ActivityCompat$1->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$1->val$requestCode:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=48, instructions=26, tries=0
        // type-ref: int[]
        // type-ref: androidx.core.app.ActivityCompat$OnRequestPermissionsResultCallback
        // field-ref: androidx.core.app.ActivityCompat$1->val$permissions:java.lang.String[]
        // field-ref: androidx.core.app.ActivityCompat$1->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$1->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$1->val$permissions:java.lang.String[]
        // field-ref: androidx.core.app.ActivityCompat$1->val$permissions:java.lang.String[]
        // field-ref: androidx.core.app.ActivityCompat$1->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$1->val$requestCode:int
        // field-ref: androidx.core.app.ActivityCompat$1->val$permissions:java.lang.String[]
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.ActivityCompat$OnRequestPermissionsResultCallback.onRequestPermissionsResult(int, java.lang.String[], int[]):void
    }
}
