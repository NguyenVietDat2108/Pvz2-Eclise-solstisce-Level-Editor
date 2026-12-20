package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$CreateDocument extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$CreateDocument.createIntent(android.content.Context, java.lang.String):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "android.intent.action.CREATE_DOCUMENT"
        // const-string: "*/*"
        // const-string: "android.intent.extra.TITLE"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$CreateDocument.getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final parseResult(int, android.content.Intent):android.net.Uri {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // invoke: android.content.Intent.getData():android.net.Uri
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$CreateDocument.parseResult(int, android.content.Intent):android.net.Uri
    }
}
