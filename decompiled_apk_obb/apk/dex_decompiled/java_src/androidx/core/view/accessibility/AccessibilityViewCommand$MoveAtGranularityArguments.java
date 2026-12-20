package androidx.core.view.accessibility;
// SourceFile: AccessibilityViewCommand.java from classes.dex
public final class AccessibilityViewCommand$MoveAtGranularityArguments extends androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments.<init>():void
    }
    public getExtendSelection():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ACTION_ARGUMENT_EXTEND_SELECTION_BOOLEAN"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$MoveAtGranularityArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public getGranularity():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ACTION_ARGUMENT_MOVEMENT_GRANULARITY_INT"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$MoveAtGranularityArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
}
