package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$9 implements androidx.activity.result.ActivityResultCallback {
    final androidx.fragment.app.FragmentManager this$0;

    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$9->this$0:androidx.fragment.app.FragmentManager
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityResult(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Map
        // invoke: androidx.fragment.app.FragmentManager$9.onActivityResult(java.util.Map):void
    }
    public onActivityResult(java.util.Map):void {
        // registers=7, insnsUnits=131, instructions=65, tries=0
        // const-string: "FragmentManager"
        // const-string: "No permissions were requested for "
        // const-string: "Permission request result delivered for unknown Fragment "
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Boolean
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManager$9->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mLaunchedFragments:java.util.ArrayDeque
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mRequestCode:int
        // field-ref: androidx.fragment.app.FragmentManager$9->this$0:androidx.fragment.app.FragmentManager
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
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
        // invoke: androidx.fragment.app.Fragment.onRequestPermissionsResult(int, java.lang.String[], int[]):void
    }
}
