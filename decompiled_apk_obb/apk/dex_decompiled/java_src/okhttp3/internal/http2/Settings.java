package okhttp3.internal.http2;
// SourceFile: Settings.java from classes2.dex
public final class Settings {
    static final int COUNT;
    static final int DEFAULT_INITIAL_WINDOW_SIZE;
    static final int ENABLE_PUSH;
    static final int HEADER_TABLE_SIZE;
    static final int INITIAL_WINDOW_SIZE;
    static final int MAX_CONCURRENT_STREAMS;
    static final int MAX_FRAME_SIZE;
    static final int MAX_HEADER_LIST_SIZE;
    private int set;
    private final int[] values;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
        // invoke: java.lang.Object.<init>():void
    }
    clear():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
        // invoke: java.util.Arrays.fill(int[], int):void
    }
    get(int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getEnablePush(boolean):boolean {
        // registers=5, insnsUnits=23, instructions=16, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getHeaderTableSize():int {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getInitialWindowSize():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getMaxConcurrentStreams(int):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getMaxFrameSize(int):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    getMaxHeaderListSize(int):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
    }
    isSet(int):boolean {
        // registers=4, insnsUnits=11, instructions=8, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
    }
    merge(okhttp3.internal.http2.Settings):void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // invoke: okhttp3.internal.http2.Settings.isSet(int):boolean
        // invoke: okhttp3.internal.http2.Settings.get(int):int
        // invoke: okhttp3.internal.http2.Settings.set(int, int):okhttp3.internal.http2.Settings
    }
    set(int, int):okhttp3.internal.http2.Settings {
        // registers=6, insnsUnits=18, instructions=12, tries=0
        // field-ref: okhttp3.internal.http2.Settings->values:int[]
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // field-ref: okhttp3.internal.http2.Settings->set:int
    }
    size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Settings->set:int
        // invoke: java.lang.Integer.bitCount(int):int
    }
}
