package androidx.core.accessibilityservice;
// SourceFile: AccessibilityServiceInfoCompat.java from classes.dex
public final class AccessibilityServiceInfoCompat {
    public static final int CAPABILITY_CAN_FILTER_KEY_EVENTS;
    public static final int CAPABILITY_CAN_REQUEST_ENHANCED_WEB_ACCESSIBILITY;
    public static final int CAPABILITY_CAN_REQUEST_TOUCH_EXPLORATION;
    public static final int CAPABILITY_CAN_RETRIEVE_WINDOW_CONTENT;
    public static final int FEEDBACK_ALL_MASK;
    public static final int FEEDBACK_BRAILLE;
    public static final int FLAG_INCLUDE_NOT_IMPORTANT_VIEWS;
    public static final int FLAG_REPORT_VIEW_IDS;
    public static final int FLAG_REQUEST_ENHANCED_WEB_ACCESSIBILITY;
    public static final int FLAG_REQUEST_FILTER_KEY_EVENTS;
    public static final int FLAG_REQUEST_TOUCH_EXPLORATION_MODE;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static capabilityToString(int):java.lang.String {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // const-string: "UNKNOWN"
        // const-string: "CAPABILITY_CAN_FILTER_KEY_EVENTS"
        // const-string: "CAPABILITY_CAN_REQUEST_ENHANCED_WEB_ACCESSIBILITY"
        // const-string: "CAPABILITY_CAN_REQUEST_TOUCH_EXPLORATION"
        // const-string: "CAPABILITY_CAN_RETRIEVE_WINDOW_CONTENT"
    }
    public static feedbackTypeToString(int):java.lang.String {
        // registers=5, insnsUnits=90, instructions=46, tries=0
        // const-string: "["
        // const-string: ", "
        // const-string: "FEEDBACK_GENERIC"
        // const-string: "FEEDBACK_VISUAL"
        // const-string: "FEEDBACK_AUDIBLE"
        // const-string: "FEEDBACK_HAPTIC"
        // const-string: "FEEDBACK_SPOKEN"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.numberOfTrailingZeros(int):int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static flagToString(int):java.lang.String {
        // registers=2, insnsUnits=41, instructions=26, tries=0
        // const-string: "FLAG_REQUEST_FILTER_KEY_EVENTS"
        // const-string: "FLAG_REPORT_VIEW_IDS"
        // const-string: "FLAG_REQUEST_ENHANCED_WEB_ACCESSIBILITY"
        // const-string: "FLAG_REQUEST_TOUCH_EXPLORATION_MODE"
        // const-string: "FLAG_INCLUDE_NOT_IMPORTANT_VIEWS"
        // const-string: "DEFAULT"
    }
    public static getCapabilities(android.accessibilityservice.AccessibilityServiceInfo):int {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.accessibilityservice.AccessibilityServiceInfo.getCapabilities():int
        // invoke: android.accessibilityservice.AccessibilityServiceInfo.getCanRetrieveWindowContent():boolean
    }
    public static loadDescription(android.accessibilityservice.AccessibilityServiceInfo, android.content.pm.PackageManager):java.lang.String {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.accessibilityservice.AccessibilityServiceInfo.loadDescription(android.content.pm.PackageManager):java.lang.String
        // invoke: android.accessibilityservice.AccessibilityServiceInfo.getDescription():java.lang.String
    }
}
