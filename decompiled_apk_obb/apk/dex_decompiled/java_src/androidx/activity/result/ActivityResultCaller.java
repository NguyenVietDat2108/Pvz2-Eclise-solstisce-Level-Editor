package androidx.activity.result;
// SourceFile: ActivityResultCaller.java from classes.dex
public  abstract interface ActivityResultCaller {
    public abstract registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
    }
    public abstract registerForActivityResult(androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultRegistry, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
    }
}
