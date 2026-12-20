package androidx.core.view;
// SourceFile: DisplayCompat.java from classes.dex
public final class DisplayCompat {
    private static final int DISPLAY_SIZE_4K_HEIGHT;
    private static final int DISPLAY_SIZE_4K_WIDTH;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getCurrentDisplaySizeFromWorkarounds(android.content.Context, android.view.Display):android.graphics.Point {
        // registers=4, insnsUnits=45, instructions=24, tries=0
        // const-string: "sys.display-size"
        // const-string: "vendor.display-size"
        // type-ref: android.graphics.Point
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.DisplayCompat.parsePhysicalDisplaySizeFromSystemProperties(java.lang.String, android.view.Display):android.graphics.Point
        // invoke: androidx.core.view.DisplayCompat.parsePhysicalDisplaySizeFromSystemProperties(java.lang.String, android.view.Display):android.graphics.Point
        // invoke: androidx.core.view.DisplayCompat.isSonyBravia4kTv(android.content.Context):boolean
        // invoke: androidx.core.view.DisplayCompat.isCurrentModeTheLargestMode(android.view.Display):boolean
        // invoke: android.graphics.Point.<init>(int, int):void
    }
    private static getDisplaySize(android.content.Context, android.view.Display):android.graphics.Point {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: android.graphics.Point
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.DisplayCompat.getCurrentDisplaySizeFromWorkarounds(android.content.Context, android.view.Display):android.graphics.Point
        // invoke: android.graphics.Point.<init>():void
        // invoke: androidx.core.view.DisplayCompat$Api17Impl.getRealSize(android.view.Display, android.graphics.Point):void
        // invoke: android.view.Display.getSize(android.graphics.Point):void
    }
    public static getMode(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.getMode(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat
        // invoke: androidx.core.view.DisplayCompat.getDisplaySize(android.content.Context, android.view.Display):android.graphics.Point
        // invoke: androidx.core.view.DisplayCompat$ModeCompat.<init>(android.graphics.Point):void
    }
    public static getSupportedModes(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat[] {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: androidx.core.view.DisplayCompat$ModeCompat[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.getSupportedModes(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat[]
        // invoke: androidx.core.view.DisplayCompat.getMode(android.content.Context, android.view.Display):androidx.core.view.DisplayCompat$ModeCompat
    }
    private static getSystemProperty(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=33, instructions=19, tries=1
        // const-string: "android.os.SystemProperties"
        // const-string: "get"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    static isCurrentModeTheLargestMode(android.view.Display):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.DisplayCompat$Api23Impl.isCurrentModeTheLargestMode(android.view.Display):boolean
    }
    private static isSonyBravia4kTv(android.content.Context):boolean {
        // registers=3, insnsUnits=42, instructions=23, tries=0
        // const-string: "Sony"
        // const-string: "BRAVIA"
        // const-string: "com.sony.dtv.hardware.panel.qfhd"
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: androidx.core.view.DisplayCompat.isTv(android.content.Context):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    private static isTv(android.content.Context):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "uimode"
        // type-ref: android.app.UiModeManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.UiModeManager.getCurrentModeType():int
    }
    private static parseDisplaySize(java.lang.String):android.graphics.Point {
        // registers=3, insnsUnits=45, instructions=25, tries=0
        // const-string: "x"
        // type-ref: android.graphics.Point
        // type-ref: java.lang.NumberFormatException
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: android.graphics.Point.<init>(int, int):void
        // invoke: java.lang.NumberFormatException.<init>():void
    }
    private static parsePhysicalDisplaySizeFromSystemProperties(java.lang.String, android.view.Display):android.graphics.Point {
        // registers=3, insnsUnits=25, instructions=15, tries=1
        // invoke: android.view.Display.getDisplayId():int
        // invoke: androidx.core.view.DisplayCompat.getSystemProperty(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.core.view.DisplayCompat.parseDisplaySize(java.lang.String):android.graphics.Point
    }
}
