package androidx.collection;
// SourceFile: ContainerHelpers.java from classes.dex
class ContainerHelpers {
    static final int[] EMPTY_INTS;
    static final long[] EMPTY_LONGS;
    static final java.lang.Object[] EMPTY_OBJECTS;

    static <clinit>():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_LONGS:long[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static binarySearch(int[], int, int):int {
        // registers=6, insnsUnits=27, instructions=17, tries=0
    }
    static binarySearch(long[], int, long):int {
        // registers=9, insnsUnits=31, instructions=19, tries=0
    }
    public static equal(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static idealByteArraySize(int):int {
        // registers=3, insnsUnits=16, instructions=11, tries=0
    }
    public static idealIntArraySize(int):int {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.collection.ContainerHelpers.idealByteArraySize(int):int
    }
    public static idealLongArraySize(int):int {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.collection.ContainerHelpers.idealByteArraySize(int):int
    }
}
