package androidx.core.view.accessibility;
// SourceFile: AccessibilityViewCommand.java from classes.dex
public final class AccessibilityViewCommand$SetSelectionArguments extends androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments.<init>():void
    }
    public getEnd():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ACTION_ARGUMENT_SELECTION_END_INT"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$SetSelectionArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
    public getStart():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ACTION_ARGUMENT_SELECTION_START_INT"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$SetSelectionArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
}
