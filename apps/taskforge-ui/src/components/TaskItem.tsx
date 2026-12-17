import { Check, Trash2 } from "lucide-react";
import type { Task } from "../types/task";

interface Props {
  task: Task;
  onToggle: (id: number) => void;
  onDelete: (id: number) => void;
}

export default function TaskItem({ task, onToggle, onDelete }: Props) {
  return (
    <div className={`task-item ${task.completed ? "completed" : ""}`}>
      <button className="check-button" onClick={() => onToggle(task.id)}>
        {task.completed && <Check size={16} />}
      </button>

      <div className="task-content">
        <strong>{task.title}</strong>
        <p>{task.description || "No description"}</p>
      </div>

      <button className="delete-button" onClick={() => onDelete(task.id)}>
        <Trash2 size={18} />
      </button>
    </div>
  );
}
