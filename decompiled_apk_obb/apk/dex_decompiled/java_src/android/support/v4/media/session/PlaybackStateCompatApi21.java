package android.support.v4.media.session;
// SourceFile: PlaybackStateCompatApi21.java from classes.dex
class PlaybackStateCompatApi21 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getActions(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getActions():long
    }
    public static getActiveQueueItemId(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getActiveQueueItemId():long
    }
    public static getBufferedPosition(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getBufferedPosition():long
    }
    public static getCustomActions(java.lang.Object):java.util.List {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getCustomActions():java.util.List
    }
    public static getErrorMessage(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getErrorMessage():java.lang.CharSequence
    }
    public static getLastPositionUpdateTime(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getLastPositionUpdateTime():long
    }
    public static getPlaybackSpeed(java.lang.Object):float {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getPlaybackSpeed():float
    }
    public static getPosition(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getPosition():long
    }
    public static getState(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.PlaybackState.getState():int
    }
    public static newInstance(int, long, long, float, long, java.lang.CharSequence, long, java.util.List, long):java.lang.Object {
        // registers=22, insnsUnits=57, instructions=29, tries=0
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
        // invoke: android.media.session.PlaybackState$Builder.build():android.media.session.PlaybackState
    }
}
