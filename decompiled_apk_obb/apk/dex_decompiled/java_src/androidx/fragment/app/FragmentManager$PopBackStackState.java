package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$PopBackStackState implements androidx.fragment.app.FragmentManager$OpGenerator {
    final int mFlags;
    final int mId;
    final java.lang.String mName;
    final androidx.fragment.app.FragmentManager this$0;

    <init>(androidx.fragment.app.FragmentManager, java.lang.String, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mId:int
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mFlags:int
        // invoke: java.lang.Object.<init>():void
    }
    public generateOps(java.util.ArrayList, java.util.ArrayList):boolean {
        // registers=9, insnsUnits=45, instructions=25, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mId:int
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager->mPrimaryNav:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mId:int
        // field-ref: androidx.fragment.app.FragmentManager$PopBackStackState->mFlags:int
        // invoke: androidx.fragment.app.Fragment.getChildFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.popBackStackImmediate():boolean
        // invoke: androidx.fragment.app.FragmentManager.popBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String, int, int):boolean
    }
}
