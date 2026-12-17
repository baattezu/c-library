import { CheckCircle2 } from "lucide-react";

export default function Header() {
  return (
    <header className="header">
      <div className="brand">
        <CheckCircle2 size={25} />
        <span> TaskForge </span>
      </div>

      <span className="header-label">Personal Workspace</span>
    </header>
  );
}
