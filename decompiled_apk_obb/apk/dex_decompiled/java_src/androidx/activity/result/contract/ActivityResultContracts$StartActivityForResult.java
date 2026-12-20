package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public final class ActivityResultContracts$StartActivityForResult extends androidx.activity.result.contract.ActivityResultContract {
    public static final java.lang.String EXTRA_ACTIVITY_OPTIONS_BUNDLE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, android.content.Intent):android.content.Intent {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.content.Intent
        // invoke: androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult.createIntent(android.content.Context, android.content.Intent):android.content.Intent
    }
    public parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.activity.result.ActivityResult
        // invoke: androidx.activity.result.ActivityResult.<init>(int, android.content.Intent):void
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult.parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult
    }
}
