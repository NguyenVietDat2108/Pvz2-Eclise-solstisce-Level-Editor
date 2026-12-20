package androidx.coordinatorlayout.widget;
// SourceFile: DirectedAcyclicGraph.java from classes.dex
public final class DirectedAcyclicGraph {
    private final androidx.collection.SimpleArrayMap mGraph;
    private final androidx.core.util.Pools$Pool mListPool;
    private final java.util.ArrayList mSortResult;
    private final java.util.HashSet mSortTmpMarked;

    public <init>():void {
        // registers=3, insnsUnits=34, instructions=15, tries=0
        // type-ref: androidx.core.util.Pools$SimplePool
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashSet
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mListPool:androidx.core.util.Pools$Pool
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortResult:java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortTmpMarked:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Pools$SimplePool.<init>(int):void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    private dfs(java.lang.Object, java.util.ArrayList, java.util.HashSet):void {
        // registers=8, insnsUnits=60, instructions=31, tries=0
        // const-string: "This graph contains cyclic dependencies"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.dfs(java.lang.Object, java.util.ArrayList, java.util.HashSet):void
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private getEmptyList():java.util.ArrayList {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mListPool:androidx.core.util.Pools$Pool
        // invoke: androidx.core.util.Pools$Pool.acquire():java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
    }
    private poolList(java.util.ArrayList):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mListPool:androidx.core.util.Pools$Pool
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.core.util.Pools$Pool.release(java.lang.Object):boolean
    }
    public addEdge(java.lang.Object, java.lang.Object):void {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: "All nodes must be present in the graph before being added as an edge"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.getEmptyList():java.util.ArrayList
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addNode(java.lang.Object):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public clear():void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.poolList(java.util.ArrayList):void
        // invoke: androidx.collection.SimpleArrayMap.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
    }
    public getIncomingEdges(java.lang.Object):java.util.List {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.List
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
    }
    public getOutgoingEdges(java.lang.Object):java.util.List {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public getSortedList():java.util.ArrayList {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortResult:java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortTmpMarked:java.util.HashSet
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortResult:java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortTmpMarked:java.util.HashSet
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mSortResult:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.HashSet.clear():void
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.dfs(java.lang.Object, java.util.ArrayList, java.util.HashSet):void
    }
    public hasOutgoingEdges(java.lang.Object):boolean {
        // registers=6, insnsUnits=32, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
    }
    size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph->mGraph:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
    }
}
