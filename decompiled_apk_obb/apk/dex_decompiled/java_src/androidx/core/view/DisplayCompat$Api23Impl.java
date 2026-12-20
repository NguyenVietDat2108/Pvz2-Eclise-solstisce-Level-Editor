package androidx.core.view;
// SourceFile: DisplayCompat.java from classes.dex
class DisplayCompat$Api23Impl {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getMode(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // invoke: android.view.Display.getMode():android.view.Display$Mode
        // invoke: androidx.core.view.DisplayCompat.getCurrentDisplaySizeFromWorkarounds(android.content.Context, android.view.Display):android.graphics.Point
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.physicalSizeEquals(android.view.Display$Mode, android.graphics.Point):boolean
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.view.Display$Mode, android.graphics.Point):void
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.view.Display$Mode, boolean):void
    }
    public static getSupportedModes(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat[] {
        // registers=8, insnsUnits=79, instructions=43, tries=0
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat[]
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // invoke: android.view.Display.getSupportedModes():android.view.Display$Mode[]
        // invoke: android.view.Display.getMode():android.view.Display$Mode
        // invoke: androidx.core.view.DisplayCompat.getCurrentDisplaySizeFromWorkarounds(android.content.Context, android.view.Display):android.graphics.Point
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.physicalSizeEquals(android.view.Display$Mode, android.graphics.Point):boolean
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.physicalSizeEquals(android.view.Display$Mode, android.view.Display$Mode):boolean
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.view.Display$Mode, android.graphics.Point):void
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.view.Display$Mode, boolean):void
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.physicalSizeEquals(android.view.Display$Mode, android.view.Display$Mode):boolean
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.view.Display$Mode, boolean):void
    }
    static isCurrentModeTheLargestMode(android.view.Display):boolean {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // invoke: android.view.Display.getMode():android.view.Display$Mode
        // invoke: android.view.Display.getSupportedModes():android.view.Display$Mode[]
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
    }
    static physicalSizeEquals(android.view.Display$Mode, android.graphics.Point):boolean {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->x:int
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
    }
    static physicalSizeEquals(android.view.Display$Mode, android.view.Display$Mode):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
    }
}
