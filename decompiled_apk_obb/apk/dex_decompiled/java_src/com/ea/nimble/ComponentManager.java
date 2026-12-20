package com.ea.nimble;
// SourceFile: ComponentManager.java from classes.dex
class ComponentManager implements com.ea.nimble.LogSource {
    private java.util.Map m_components;
    private com.ea.nimble.ComponentManager$Stage m_stage;

    <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.LinkedHashMap
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager$Stage->CREATE:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    cleanup():void {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager$Stage->CREATE:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: com.ea.nimble.Component.cleanup():void
    }
    getComponent(java.lang.String):com.ea.nimble.Component {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    getComponentList(java.lang.String):com.ea.nimble.Component[] {
        // registers=6, insnsUnits=69, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.Component[]
        // type-ref: com.ea.nimble.Component[]
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Component"
    }
    public getStage():com.ea.nimble.ComponentManager$Stage {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
    }
    registerComponent(com.ea.nimble.Component, java.lang.String):void {
        // registers=7, insnsUnits=175, instructions=80, tries=0
        // const-string: "Cannot register component without valid componentId"
        // const-string: "Try to register invalid component with id: "
        // const-string: "Register module: "
        // const-string: "Register module(overwrite): "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Component
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager$Stage->SETUP:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager$Stage->SETUP:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager$Stage->SUSPEND:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager$Stage->READY:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager$Stage->SUSPEND:com.ea.nimble.ComponentManager$Stage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ComponentManager$Stage.compareTo(java.lang.Enum):int
        // invoke: com.ea.nimble.ComponentManager$Stage.compareTo(java.lang.Enum):int
        // invoke: com.ea.nimble.ComponentManager$Stage.compareTo(java.lang.Enum):int
        // invoke: com.ea.nimble.Component.resume():void
        // invoke: com.ea.nimble.Component.cleanup():void
        // invoke: com.ea.nimble.Component.teardown():void
        // invoke: com.ea.nimble.Component.setup():void
        // invoke: com.ea.nimble.ComponentManager$Stage.compareTo(java.lang.Enum):int
        // invoke: com.ea.nimble.Component.restore():void
        // invoke: com.ea.nimble.ComponentManager$Stage.compareTo(java.lang.Enum):int
        // invoke: com.ea.nimble.Component.suspend():void
    }
    restore():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager$Stage->READY:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Component.restore():void
    }
    resume():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager$Stage->READY:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Component.resume():void
    }
    setup():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager$Stage->SETUP:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Component.setup():void
    }
    suspend():void {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager$Stage->SUSPEND:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: com.ea.nimble.Component.suspend():void
    }
    teardown():void {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.Component
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager->m_components:java.util.Map
        // field-ref: com.ea.nimble.ComponentManager$Stage->CREATE:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.ComponentManager->m_stage:com.ea.nimble.ComponentManager$Stage
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: com.ea.nimble.Component.teardown():void
    }
}
