package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public final class ActivityResultContracts$PickContact extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.activity.result.contract.ActivityResultContracts$PickContact.createIntent(android.content.Context, java.lang.Void):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Void):android.content.Intent {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "android.intent.action.PICK"
        // const-string: "vnd.android.cursor.dir/contact"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
    public parseResult(int, android.content.Intent):android.net.Uri {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // invoke: android.content.Intent.getData():android.net.Uri
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$PickContact.parseResult(int, android.content.Intent):android.net.Uri
    }
}
