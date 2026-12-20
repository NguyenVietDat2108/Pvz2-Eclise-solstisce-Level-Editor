package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public final class ActivityResultContracts$RequestPermission extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestPermission.createIntent(android.content.Context, java.lang.String):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // type-ref: java.lang.String[]
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.createIntent(java.lang.String[]):android.content.Intent
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestPermission.getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // type-ref: androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // type-ref: androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.activity.result.contract.ActivityResultContract$SynchronousResult.<init>(java.lang.Object):void
        // invoke: androidx.core.content.ContextCompat.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.activity.result.contract.ActivityResultContract$SynchronousResult.<init>(java.lang.Object):void
    }
    public parseResult(int, android.content.Intent):java.lang.Boolean {
        // registers=6, insnsUnits=34, instructions=21, tries=0
        // const-string: "androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.Intent.getIntArrayExtra(java.lang.String):int[]
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestPermission.parseResult(int, android.content.Intent):java.lang.Boolean
    }
}
