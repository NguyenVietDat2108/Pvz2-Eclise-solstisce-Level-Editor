package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$7 implements androidx.activity.result.ActivityResultCallback {
    final androidx.fragment.app.FragmentManager this$0;

    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$7->this$0:androidx.fragment.app.FragmentManager
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityResult(androidx.activity.result.ActivityResult):void {
        // registers=6, insnsUnits=84, instructions=39, tries=0
        // const-string: "FragmentManager"
        // const-string: "No Activities were started for result for "
        // const-string: "Activity result delivered for unknown Fragment "
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager$7->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mRequestCode:int
        // field-ref: androidx.fragment.app.FragmentManager$7->this$0:androidx.fragment.app.FragmentManager
        // invoke: java.util.ArrayDeque.pollFirst():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.access$200(androidx.fragment.app.FragmentManager):androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.activity.result.ActivityResult.getResultCode():int
        // invoke: androidx.activity.result.ActivityResult.getData():android.content.Intent
        // invoke: androidx.fragment.app.Fragment.onActivityResult(int, int, android.content.Intent):void
    }
    public onActivityResult(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.activity.result.ActivityResult
        // invoke: androidx.fragment.app.FragmentManager$7.onActivityResult(androidx.activity.result.ActivityResult):void
    }
}
