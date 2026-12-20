package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$TakeVideo extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, android.net.Uri):android.content.Intent {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "android.media.action.VIDEO_CAPTURE"
        // const-string: "output"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakeVideo.createIntent(android.content.Context, android.net.Uri):android.content.Intent
    }
    public final getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakeVideo.getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final parseResult(int, android.content.Intent):android.graphics.Bitmap {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // const-string: "data"
        // type-ref: android.graphics.Bitmap
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$TakeVideo.parseResult(int, android.content.Intent):android.graphics.Bitmap
    }
}
