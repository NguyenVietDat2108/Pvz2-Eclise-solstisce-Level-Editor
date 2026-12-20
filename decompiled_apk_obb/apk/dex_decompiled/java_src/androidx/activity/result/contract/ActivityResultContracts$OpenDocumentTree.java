package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$OpenDocumentTree extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, android.net.Uri):android.content.Intent {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "android.intent.action.OPEN_DOCUMENT_TREE"
        // const-string: "android.provider.extra.INITIAL_URI"
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$OpenDocumentTree.createIntent(android.content.Context, android.net.Uri):android.content.Intent
    }
    public final getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri
        // invoke: androidx.activity.result.contract.ActivityResultContracts$OpenDocumentTree.getSynchronousResult(android.content.Context, android.net.Uri):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final parseResult(int, android.content.Intent):android.net.Uri {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // invoke: android.content.Intent.getData():android.net.Uri
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$OpenDocumentTree.parseResult(int, android.content.Intent):android.net.Uri
    }
}
