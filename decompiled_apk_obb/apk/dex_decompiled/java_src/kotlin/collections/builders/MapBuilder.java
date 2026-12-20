package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilder implements java.util.Map, kotlin.jvm.internal.markers.KMutableMap {
    private static final kotlin.collections.builders.MapBuilder$Companion Companion;
    private static final int INITIAL_CAPACITY;
    private static final int INITIAL_MAX_PROBE_DISTANCE;
    private static final int MAGIC;
    private static final int TOMBSTONE;
    private kotlin.collections.builders.MapBuilderEntries entriesView;
    private int[] hashArray;
    private int hashShift;
    private boolean isReadOnly;
    private java.lang.Object[] keysArray;
    private kotlin.collections.builders.MapBuilderKeys keysView;
    private int length;
    private int maxProbeDistance;
    private int[] presenceArray;
    private int size;
    private java.lang.Object[] valuesArray;
    private kotlin.collections.builders.MapBuilderValues valuesView;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder$Companion
        // field-ref: kotlin.collections.builders.MapBuilder->Companion:kotlin.collections.builders.MapBuilder$Companion
        // invoke: kotlin.collections.builders.MapBuilder$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.<init>(int):void
    }
    public <init>(int):void {
        // registers=9, insnsUnits=22, instructions=13, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: kotlin.collections.builders.MapBuilder->Companion:kotlin.collections.builders.MapBuilder$Companion
        // invoke: kotlin.collections.builders.ListBuilderKt.arrayOfUninitializedElements(int):java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder$Companion.access$computeHashSize(kotlin.collections.builders.MapBuilder$Companion, int):int
        // invoke: kotlin.collections.builders.MapBuilder.<init>(java.lang.Object[], java.lang.Object[], int[], int[], int, int):void
    }
    private <init>(java.lang.Object[], java.lang.Object[], int[], int[], int, int):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->Companion:kotlin.collections.builders.MapBuilder$Companion
        // field-ref: kotlin.collections.builders.MapBuilder->hashShift:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder$Companion.access$computeShift(kotlin.collections.builders.MapBuilder$Companion, int):int
    }
    public static final access$allocateValuesArray(kotlin.collections.builders.MapBuilder):java.lang.Object[] {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.allocateValuesArray():java.lang.Object[]
    }
    public static final access$getKeysArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
    }
    public static final access$getLength$p(kotlin.collections.builders.MapBuilder):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
    }
    public static final access$getPresenceArray$p(kotlin.collections.builders.MapBuilder):int[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
    }
    public static final access$getValuesArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
    }
    public static final access$removeKeyAt(kotlin.collections.builders.MapBuilder, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.removeKeyAt(int):void
    }
    public static final access$setKeysArray$p(kotlin.collections.builders.MapBuilder, java.lang.Object[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
    }
    public static final access$setLength$p(kotlin.collections.builders.MapBuilder, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
    }
    public static final access$setPresenceArray$p(kotlin.collections.builders.MapBuilder, int[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
    }
    public static final access$setValuesArray$p(kotlin.collections.builders.MapBuilder, java.lang.Object[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
    }
    private final allocateValuesArray():java.lang.Object[] {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder.getCapacity():int
        // invoke: kotlin.collections.builders.ListBuilderKt.arrayOfUninitializedElements(int):java.lang.Object[]
    }
    private final compact():void {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
    }
    private final contentEquals(java.util.Map):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.util.Collection
        // invoke: kotlin.collections.builders.MapBuilder.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.builders.MapBuilder.containsAllEntries$kotlin_stdlib(java.util.Collection):boolean
    }
    private final ensureCapacity(int):void {
        // registers=4, insnsUnits=89, instructions=47, tries=0
        // const-string: "java.util.Arrays.copyOf(this, newSize)"
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->Companion:kotlin.collections.builders.MapBuilder$Companion
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // invoke: kotlin.collections.builders.MapBuilder.getCapacity():int
        // invoke: kotlin.collections.builders.MapBuilder.getCapacity():int
        // invoke: kotlin.collections.builders.ListBuilderKt.copyOfUninitializedElements(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilderKt.copyOfUninitializedElements(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder$Companion.access$computeHashSize(kotlin.collections.builders.MapBuilder$Companion, int):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder.rehash(int):void
        // invoke: kotlin.collections.builders.MapBuilder.size():int
        // invoke: kotlin.collections.builders.MapBuilder.getCapacity():int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder.rehash(int):void
    }
    private final ensureExtraCapacity(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // invoke: kotlin.collections.builders.MapBuilder.ensureCapacity(int):void
    }
    private final findKey(java.lang.Object):int {
        // registers=7, insnsUnits=46, instructions=27, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder.hash(java.lang.Object):int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
    }
    private final findValue(java.lang.Object):int {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    private final getCapacity():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
    }
    private final getHashSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
    }
    private final hash(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->hashShift:int
        // invoke: java.lang.Object.hashCode():int
    }
    private final putAllEntries(java.util.Collection):boolean {
        // registers=4, insnsUnits=41, instructions=23, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.builders.MapBuilder.ensureExtraCapacity(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder.putEntry(java.util.Map$Entry):boolean
    }
    private final putEntry(java.util.Map$Entry):boolean {
        // registers=7, insnsUnits=46, instructions=27, tries=0
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder.addKey$kotlin_stdlib(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.allocateValuesArray():java.lang.Object[]
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
    private final putRehash(int):boolean {
        // registers=7, insnsUnits=44, instructions=26, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // invoke: kotlin.collections.builders.MapBuilder.hash(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
    }
    private final rehash(int):void {
        // registers=4, insnsUnits=65, instructions=34, tries=0
        // const-string: "This cannot happen with fixed magic multiplier and grow-only hash array. Have object hashCodes changed?"
        // type-ref: int[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->Companion:kotlin.collections.builders.MapBuilder$Companion
        // field-ref: kotlin.collections.builders.MapBuilder->hashShift:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // invoke: kotlin.collections.builders.MapBuilder.size():int
        // invoke: kotlin.collections.builders.MapBuilder.compact():void
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder$Companion.access$computeShift(kotlin.collections.builders.MapBuilder$Companion, int):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.ArraysKt.fill(int[], int, int, int):void
        // invoke: kotlin.collections.builders.MapBuilder.putRehash(int):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final removeHashAt(int):void {
        // registers=11, insnsUnits=95, instructions=56, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder.hash(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
    }
    private final removeKeyAt(int):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->size:int
        // invoke: kotlin.collections.builders.ListBuilderKt.resetAt(java.lang.Object[], int):void
        // invoke: kotlin.collections.builders.MapBuilder.removeHashAt(int):void
        // invoke: kotlin.collections.builders.MapBuilder.size():int
    }
    public final addKey$kotlin_stdlib(java.lang.Object):int {
        // registers=9, insnsUnits=113, instructions=61, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->size:int
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->maxProbeDistance:int
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.hash(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.builders.MapBuilder.getCapacity():int
        // invoke: kotlin.collections.builders.MapBuilder.ensureExtraCapacity(int):void
        // invoke: kotlin.collections.builders.MapBuilder.size():int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
        // invoke: kotlin.collections.builders.MapBuilder.rehash(int):void
        // invoke: kotlin.collections.builders.MapBuilder.getHashSize():int
    }
    public final build():java.util.Map {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: java.util.Map
        // field-ref: kotlin.collections.builders.MapBuilder->isReadOnly:boolean
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
    }
    public final checkIsMutable$kotlin_stdlib():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.MapBuilder->isReadOnly:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public clear():void {
        // registers=7, insnsUnits=50, instructions=26, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->presenceArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->hashArray:int[]
        // field-ref: kotlin.collections.builders.MapBuilder->keysArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // field-ref: kotlin.collections.builders.MapBuilder->size:int
        // field-ref: kotlin.collections.builders.MapBuilder->length:int
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
    }
    public final containsAllEntries$kotlin_stdlib(java.util.Collection):boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=1
        // const-string: "m"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder.containsEntry$kotlin_stdlib(java.util.Map$Entry):boolean
    }
    public final containsEntry$kotlin_stdlib(java.util.Map$Entry):boolean {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "entry"
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder.findKey(java.lang.Object):int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.findKey(java.lang.Object):int
    }
    public containsValue(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.findValue(java.lang.Object):int
    }
    public final entriesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$EntriesItr {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder$EntriesItr
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.getEntries():java.util.Set
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=22, instructions=14, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: kotlin.collections.builders.MapBuilder.contentEquals(java.util.Map):boolean
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder.findKey(java.lang.Object):int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public getEntries():java.util.Set {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: kotlin.collections.builders.MapBuilderEntries
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.builders.MapBuilder->entriesView:kotlin.collections.builders.MapBuilderEntries
        // field-ref: kotlin.collections.builders.MapBuilder->entriesView:kotlin.collections.builders.MapBuilderEntries
        // invoke: kotlin.collections.builders.MapBuilderEntries.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public getKeys():java.util.Set {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: kotlin.collections.builders.MapBuilderKeys
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.builders.MapBuilder->keysView:kotlin.collections.builders.MapBuilderKeys
        // field-ref: kotlin.collections.builders.MapBuilder->keysView:kotlin.collections.builders.MapBuilderKeys
        // invoke: kotlin.collections.builders.MapBuilderKeys.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->size:int
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: kotlin.collections.builders.MapBuilderValues
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.builders.MapBuilder->valuesView:kotlin.collections.builders.MapBuilderValues
        // field-ref: kotlin.collections.builders.MapBuilder->valuesView:kotlin.collections.builders.MapBuilderValues
        // invoke: kotlin.collections.builders.MapBuilderValues.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public hashCode():int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.entriesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$EntriesItr
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.hasNext():boolean
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.nextHashCode$kotlin_stdlib():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.size():int
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.getKeys():java.util.Set
    }
    public final keysIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$KeysItr {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder$KeysItr
        // invoke: kotlin.collections.builders.MapBuilder$KeysItr.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.addKey$kotlin_stdlib(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.allocateValuesArray():java.lang.Object[]
    }
    public putAll(java.util.Map):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "from"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.builders.MapBuilder.putAllEntries(java.util.Collection):boolean
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder.removeKey$kotlin_stdlib(java.lang.Object):int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.collections.builders.ListBuilderKt.resetAt(java.lang.Object[], int):void
    }
    public final removeEntry$kotlin_stdlib(java.util.Map$Entry):boolean {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "entry"
        // field-ref: kotlin.collections.builders.MapBuilder->valuesArray:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder.findKey(java.lang.Object):int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.collections.builders.MapBuilder.removeKeyAt(int):void
    }
    public final removeKey$kotlin_stdlib(java.lang.Object):int {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.findKey(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.removeKeyAt(int):void
    }
    public final removeValue$kotlin_stdlib(java.lang.Object):boolean {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.findValue(java.lang.Object):int
        // invoke: kotlin.collections.builders.MapBuilder.removeKeyAt(int):void
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.getSize():int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "{"
        // const-string: ", "
        // const-string: "}"
        // const-string: "sb.toString()"
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder.entriesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$EntriesItr
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.nextAppendString(java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder.getValues():java.util.Collection
    }
    public final valuesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$ValuesItr {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder$ValuesItr
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.<init>(kotlin.collections.builders.MapBuilder):void
    }
}
