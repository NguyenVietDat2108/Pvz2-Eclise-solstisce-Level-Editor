package android.support.v4.media.session;
// SourceFile: PlaybackStateCompatApi21.java from classes.dex
final class PlaybackStateCompatApi21$CustomAction {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAction(java.lang.Object):java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState$CustomAction
        // invoke: android.media.session.PlaybackState$CustomAction.getAction():java.lang.String
    }
    public static getExtras(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState$CustomAction
        // invoke: android.media.session.PlaybackState$CustomAction.getExtras():android.os.Bundle
    }
    public static getIcon(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState$CustomAction
        // invoke: android.media.session.PlaybackState$CustomAction.getIcon():int
    }
    public static getName(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState$CustomAction
        // invoke: android.media.session.PlaybackState$CustomAction.getName():java.lang.CharSequence
    }
    public static newInstance(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):java.lang.Object {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.media.session.PlaybackState$CustomAction$Builder
        // invoke: android.media.session.PlaybackState$CustomAction$Builder.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.media.session.PlaybackState$CustomAction$Builder.setExtras(android.os.Bundle):android.media.session.PlaybackState$CustomAction$Builder
        // invoke: android.media.session.PlaybackState$CustomAction$Builder.build():android.media.session.PlaybackState$CustomAction
    }
}
