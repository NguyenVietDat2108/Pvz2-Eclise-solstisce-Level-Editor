package androidx.room;
// SourceFile: Entity.java from classes.dex
public  abstract annotation interface Entity implements java.lang.annotation.Annotation {
    public abstract foreignKeys():androidx.room.ForeignKey[] {
    }
    public abstract ignoredColumns():java.lang.String[] {
    }
    public abstract indices():androidx.room.Index[] {
    }
    public abstract inheritSuperIndices():boolean {
    }
    public abstract primaryKeys():java.lang.String[] {
    }
    public abstract tableName():java.lang.String {
    }
}
