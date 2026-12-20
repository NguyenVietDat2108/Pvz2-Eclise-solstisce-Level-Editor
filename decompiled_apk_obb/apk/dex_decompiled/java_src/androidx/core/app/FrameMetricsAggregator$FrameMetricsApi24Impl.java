package androidx.core.app;
// SourceFile: FrameMetricsAggregator.java from classes.dex
class FrameMetricsAggregator$FrameMetricsApi24Impl extends androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl {
    private static final int NANOS_PER_MS;
    private static final int NANOS_ROUNDING_VALUE;
    private static android.os.Handler sHandler;
    private static android.os.HandlerThread sHandlerThread;
    private java.util.ArrayList mActivities;
    android.view.Window$OnFrameMetricsAvailableListener mListener;
    android.util.SparseIntArray[] mMetrics;
    int mTrackingFlags;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(int):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.util.SparseIntArray[]
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl$1
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mListener:android.view.Window$OnFrameMetricsAvailableListener
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mTrackingFlags:int
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl$1.<init>(androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl):void
    }
    public add(android.app.Activity):void {
        // registers=6, insnsUnits=79, instructions=39, tries=0
        // const-string: "FrameMetricsAggregator"
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // type-ref: android.util.SparseIntArray
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->sHandlerThread:android.os.HandlerThread
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->sHandlerThread:android.os.HandlerThread
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->sHandlerThread:android.os.HandlerThread
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->sHandler:android.os.Handler
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mTrackingFlags:int
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mListener:android.view.Window$OnFrameMetricsAvailableListener
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->sHandler:android.os.Handler
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.addOnFrameMetricsAvailableListener(android.view.Window$OnFrameMetricsAvailableListener, android.os.Handler):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    addDurationItem(android.util.SparseIntArray, long):void {
        // registers=8, insnsUnits=27, instructions=14, tries=0
        // invoke: android.util.SparseIntArray.get(int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public getMetrics():android.util.SparseIntArray[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
    }
    public remove(android.app.Activity):android.util.SparseIntArray[] {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mListener:android.view.Window$OnFrameMetricsAvailableListener
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.removeOnFrameMetricsAvailableListener(android.view.Window$OnFrameMetricsAvailableListener):void
    }
    public reset():android.util.SparseIntArray[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.util.SparseIntArray[]
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
    }
    public stop():android.util.SparseIntArray[] {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.app.Activity
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mListener:android.view.Window$OnFrameMetricsAvailableListener
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mActivities:java.util.ArrayList
        // field-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl->mMetrics:android.util.SparseIntArray[]
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.removeOnFrameMetricsAvailableListener(android.view.Window$OnFrameMetricsAvailableListener):void
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
}
