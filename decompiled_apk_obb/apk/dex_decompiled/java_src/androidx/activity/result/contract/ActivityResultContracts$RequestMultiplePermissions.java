package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public final class ActivityResultContracts$RequestMultiplePermissions extends androidx.activity.result.contract.ActivityResultContract {
    public static final java.lang.String ACTION_REQUEST_PERMISSIONS;
    public static final java.lang.String EXTRA_PERMISSIONS;
    public static final java.lang.String EXTRA_PERMISSION_GRANT_RESULTS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    static createIntent(java.lang.String[]):android.content.Intent {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "androidx.activity.result.contract.action.REQUEST_PERMISSIONS"
        // const-string: "androidx.activity.result.contract.extra.PERMISSIONS"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.createIntent(android.content.Context, java.lang.String[]):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.String[]):android.content.Intent {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.createIntent(java.lang.String[]):android.content.Intent
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.getSynchronousResult(android.content.Context, java.lang.String[]):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public getSynchronousResult(android.content.Context, java.lang.String[]):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=12, insnsUnits=62, instructions=37, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // type-ref: androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.core.content.ContextCompat.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.contract.ActivityResultContract$SynchronousResult.<init>(java.lang.Object):void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: androidx.activity.result.contract.ActivityResultContract$SynchronousResult.<init>(java.lang.Object):void
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions.parseResult(int, android.content.Intent):java.util.Map
    }
    public parseResult(int, android.content.Intent):java.util.Map {
        // registers=9, insnsUnits=67, instructions=39, tries=0
        // const-string: "androidx.activity.result.contract.extra.PERMISSIONS"
        // const-string: "androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS"
        // type-ref: java.util.HashMap
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
        // invoke: android.content.Intent.getIntArrayExtra(java.lang.String):int[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
}
