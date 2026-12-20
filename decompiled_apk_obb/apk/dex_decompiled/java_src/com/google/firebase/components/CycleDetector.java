package com.google.firebase.components;
// SourceFile: CycleDetector.java from classes2.dex
class CycleDetector {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static detect(java.util.List):void {
        // registers=8, insnsUnits=119, instructions=60, tries=0
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: com.google.firebase.components.DependencyCycleException
        // invoke: com.google.firebase.components.CycleDetector.toGraph(java.util.List):java.util.Set
        // invoke: com.google.firebase.components.CycleDetector.getRoots(java.util.Set):java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.getDependencies():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.removeDependent(com.google.firebase.components.CycleDetector$ComponentNode):void
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.isRoot():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.isRoot():boolean
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.isLeaf():boolean
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.getComponent():com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.DependencyCycleException.<init>(java.util.List):void
    }
    private static getRoots(java.util.Set):java.util.Set {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.HashSet
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.isRoot():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private static toGraph(java.util.List):java.util.Set {
        // registers=11, insnsUnits=258, instructions=129, tries=0
        // const-string: "Multiple components provide %s."
        // type-ref: java.util.HashMap
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: java.lang.Class
        // type-ref: com.google.firebase.components.CycleDetector$Dep
        // type-ref: java.util.HashSet
        // type-ref: java.util.Set
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Set
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: com.google.firebase.components.Dependency
        // type-ref: com.google.firebase.components.CycleDetector$Dep
        // type-ref: java.util.Set
        // type-ref: com.google.firebase.components.CycleDetector$ComponentNode
        // type-ref: java.util.HashSet
        // type-ref: java.util.Set
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.<init>(com.google.firebase.components.Component):void
        // invoke: com.google.firebase.components.Component.getProvidedInterfaces():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Component.isValue():boolean
        // invoke: com.google.firebase.components.CycleDetector$Dep.<init>(java.lang.Class, boolean, com.google.firebase.components.CycleDetector$1):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.firebase.components.CycleDetector$Dep.access$100(com.google.firebase.components.CycleDetector$Dep):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.getComponent():com.google.firebase.components.Component
        // invoke: com.google.firebase.components.Component.getDependencies():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Dependency.isDirectInjection():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: com.google.firebase.components.Dependency.isSet():boolean
        // invoke: com.google.firebase.components.CycleDetector$Dep.<init>(java.lang.Class, boolean, com.google.firebase.components.CycleDetector$1):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.addDependency(com.google.firebase.components.CycleDetector$ComponentNode):void
        // invoke: com.google.firebase.components.CycleDetector$ComponentNode.addDependent(com.google.firebase.components.CycleDetector$ComponentNode):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashSet.addAll(java.util.Collection):boolean
    }
}
