package androidx.core.app;
// SourceFile: FrameMetricsAggregator.java from classes.dex
public class FrameMetricsAggregator {
    public static final int ANIMATION_DURATION;
    public static final int ANIMATION_INDEX;
    public static final int COMMAND_DURATION;
    public static final int COMMAND_INDEX;
    public static final int DELAY_DURATION;
    public static final int DELAY_INDEX;
    public static final int DRAW_DURATION;
    public static final int DRAW_INDEX;
    public static final int EVERY_DURATION;
    public static final int INPUT_DURATION;
    public static final int INPUT_INDEX;
    private static final int LAST_INDEX;
    public static final int LAYOUT_MEASURE_DURATION;
    public static final int LAYOUT_MEASURE_INDEX;
    public static final int SWAP_DURATION;
    public static final int SWAP_INDEX;
    public static final int SYNC_DURATION;
    public static final int SYNC_INDEX;
    public static final int TOTAL_DURATION;
    public static final int TOTAL_INDEX;
    private androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl mInstance;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.FrameMetricsAggregator.<init>(int):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl
        // type-ref: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsApi24Impl.<init>(int):void
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.<init>():void
    }
    public add(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.add(android.app.Activity):void
    }
    public getMetrics():android.util.SparseIntArray[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.getMetrics():android.util.SparseIntArray[]
    }
    public remove(android.app.Activity):android.util.SparseIntArray[] {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.remove(android.app.Activity):android.util.SparseIntArray[]
    }
    public reset():android.util.SparseIntArray[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.reset():android.util.SparseIntArray[]
    }
    public stop():android.util.SparseIntArray[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.FrameMetricsAggregator->mInstance:androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl
        // invoke: androidx.core.app.FrameMetricsAggregator$FrameMetricsBaseImpl.stop():android.util.SparseIntArray[]
    }
}
