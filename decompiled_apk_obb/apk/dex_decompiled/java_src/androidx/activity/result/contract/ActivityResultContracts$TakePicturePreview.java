package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$TakePicturePreview extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicturePreview.createIntent(android.content.Context, java.lang.Void):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Void):android.content.Intent {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.media.action.IMAGE_CAPTURE"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicturePreview.getSynchronousResult(android.content.Context, java.lang.Void):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final getSynchronousResult(android.content.Context, java.lang.Void):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final parseResult(int, android.content.Intent):android.graphics.Bitmap {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // const-string: "data"
        // type-ref: android.graphics.Bitmap
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakePicturePreview.parseResult(int, android.content.Intent):android.graphics.Bitmap
    }
}
