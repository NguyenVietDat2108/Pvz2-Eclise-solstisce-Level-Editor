package androidx.activity.result.contract;
// SourceFile: ActivityResultContract.java from classes.dex
public abstract class ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract createIntent(android.content.Context, java.lang.Object):android.content.Intent {
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public abstract parseResult(int, android.content.Intent):java.lang.Object {
    }
}
