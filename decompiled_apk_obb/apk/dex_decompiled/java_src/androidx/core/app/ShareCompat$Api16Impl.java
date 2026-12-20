package androidx.core.app;
// SourceFile: ShareCompat.java from classes.dex
class ShareCompat$Api16Impl {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static migrateExtraStreamToClipData(android.content.Intent, java.util.ArrayList):void {
        // registers=10, insnsUnits=70, instructions=35, tries=0
        // const-string: "android.intent.extra.TEXT"
        // const-string: "android.intent.extra.HTML_TEXT"
        // type-ref: android.content.ClipData
        // type-ref: java.lang.String[]
        // type-ref: android.content.ClipData$Item
        // type-ref: android.net.Uri
        // type-ref: android.net.Uri
        // type-ref: android.content.ClipData$Item
        // invoke: android.content.Intent.getCharSequenceExtra(java.lang.String):java.lang.CharSequence
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getType():java.lang.String
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.ClipData$Item.<init>(java.lang.CharSequence, java.lang.String, android.content.Intent, android.net.Uri):void
        // invoke: android.content.ClipData.<init>(java.lang.CharSequence, java.lang.String[], android.content.ClipData$Item):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.ClipData$Item.<init>(android.net.Uri):void
        // invoke: android.content.ClipData.addItem(android.content.ClipData$Item):void
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
    }
    static removeClipData(android.content.Intent):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
        // invoke: android.content.Intent.getFlags():int
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
    }
}
