package androidx.core.view.accessibility;
// SourceFile: AccessibilityViewCommand.java from classes.dex
public final class AccessibilityViewCommand$ScrollToPositionArguments extends androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.accessibility.AccessibilityViewCommand$CommandArguments.<init>():void
    }
    public getColumn():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.view.accessibility.action.ARGUMENT_COLUMN_INT"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$ScrollToPositionArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
    public getRow():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.view.accessibility.action.ARGUMENT_ROW_INT"
        // field-ref: androidx.core.view.accessibility.AccessibilityViewCommand$ScrollToPositionArguments->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
}
