package androidx.activity.result;
// SourceFile: ActivityResultLauncher.java from classes.dex
public abstract class ActivityResultLauncher {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract getContract():androidx.activity.result.contract.ActivityResultContract {
    }
    public launch(java.lang.Object):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.ActivityResultLauncher.launch(java.lang.Object, androidx.core.app.ActivityOptionsCompat):void
    }
    public abstract launch(java.lang.Object, androidx.core.app.ActivityOptionsCompat):void {
    }
    public abstract unregister():void {
    }
}
