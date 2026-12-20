package android.support.v4.media.session;
// SourceFile: PlaybackStateCompatApi22.java from classes.dex
class PlaybackStateCompatApi22 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getExtras(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getExtras():android.os.Bundle
    }
    public static newInstance(int, long, long, float, long, java.lang.CharSequence, long, java.util.List, long, android.os.Bundle):java.lang.Object {
        // registers=23, insnsUnits=62, instructions=31, tries=0
        // type-ref: android.media.session.PlaybackState$Builder
        // type-ref: android.media.session.PlaybackState$CustomAction
        // invoke: android.media.session.PlaybackState$Builder.<init>():void
        // invoke: android.media.session.PlaybackState$Builder.setState(int, long, float, long):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.setBufferedPosition(long):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.setActions(long):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.setErrorMessage(java.lang.CharSequence):android.media.session.PlaybackState$Builder
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.media.session.PlaybackState$Builder.addCustomAction(android.media.session.PlaybackState$CustomAction):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.setActiveQueueItemId(long):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.setExtras(android.os.Bundle):android.media.session.PlaybackState$Builder
        // invoke: android.media.session.PlaybackState$Builder.build():android.media.session.PlaybackState
    }
}
