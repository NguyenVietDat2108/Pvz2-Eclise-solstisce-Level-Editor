package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$TakePicture extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, android.net.Uri):android.content.Intent {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "android.media.action.IMAGE_CAPTURE"
        // const-string: "output"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicture.createIntent(android.content.Context, android.net.Uri):android.content.Intent
    }
    public final getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicture.getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final parseResult(int, android.content.Intent):java.lang.Boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicture.parseResult(int, android.content.Intent):java.lang.Boolean
    }
}
