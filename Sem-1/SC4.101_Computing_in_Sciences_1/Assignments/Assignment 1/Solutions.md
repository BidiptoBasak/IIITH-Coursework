# Assignment 1 — Solutions

Take the **Model 5 Lennard–Jones system** of $N=108$ identical particles of mass $m$ in a fixed cube of side $L=V^{1/3}$. The force and update equations below apply between wall collisions.

## 1. Potential energy

For $r_{ij}=|\mathbf r_i-\mathbf r_j|$, the class pair potential gives

$$
U(\{\mathbf r\})=\sum_{1\le i<j\le108}
4\epsilon\left[\left(\frac{\sigma}{r_{ij}}\right)^{12}
-\left(\frac{\sigma}{r_{ij}}\right)^6\right].
$$

Each pair is counted once. The $r^{-12}$ term is repulsive and the $-r^{-6}$ term is attractive.

- **$\sigma$ is the characteristic length** of the interaction. It is the separation at which the pair potential crosses zero.
- **$\epsilon$ is the interaction energy scale** and equals the depth of the potential well. The minimum pair energy is $-\epsilon$ at $r=2^{1/6}\sigma$.

## 2. Total force on particle $i$

Let $\mathbf r_{ij}=\mathbf r_i-\mathbf r_j$ be the displacement from particle $j$ to particle $i$, with $r_{ij}=|\mathbf r_{ij}|$.

$$
\mathbf F_i=-\nabla_{\mathbf r_i}U
=\sum_{j\ne i}\frac{24\epsilon}{r_{ij}^{2}}
\left[2\left(\frac{\sigma}{r_{ij}}\right)^{12}
-\left(\frac{\sigma}{r_{ij}}\right)^6\right]\mathbf r_{ij}.
$$

The requested components $(F_{x,i},F_{y,i},F_{z,i})$ follow by using $r_{ij,x}$, $r_{ij,y}$, or $r_{ij,z}$ in place of the final vector $\mathbf r_{ij}$.

## 3. Phase space

A point $(\mathbf r_1,\ldots,\mathbf r_{108},\mathbf p_1,\ldots,\mathbf p_{108})$ specifies one microstate. Each particle contributes three position and three momentum coordinates, so the full phase space has $6(108)=648$ dimensions. Positions lie inside the cube.

## 4. Hamilton's equations for particle $i$

$$
H=\sum_{j=1}^{108}\frac{|\mathbf p_j|^2}{2m}+U(\{\mathbf r\}),\qquad
\dot{\mathbf r}_i=\frac{\partial H}{\partial\mathbf p_i}=\frac{\mathbf p_i}{m},
\qquad
\dot{\mathbf p}_i=-\frac{\partial H}{\partial\mathbf r_i}=\mathbf F_i.
$$

## 5. Updating position and momentum

Using the Taylor updates from Lecture 7, compute all forces at time $t$ and use those forces for both updates:

$$
\begin{aligned}
\mathbf r_i(t+\Delta t)&\approx\mathbf r_i(t)+\frac{\mathbf p_i(t)}m\Delta t
+\frac{\mathbf F_i(t)}{2m}(\Delta t)^2,\\
\mathbf p_i(t+\Delta t)&\approx\mathbf p_i(t)+\mathbf F_i(t)\Delta t.
\end{aligned}
$$

Recompute the forces after updating all positions. Choose $\Delta t$ much shorter than the time over which the forces change appreciably, especially during close encounters. Check that halving $\Delta t$ reduces numerical energy drift.

## 6. Rate of change of the Hamiltonian

The Hamiltonian has no explicit time dependence. Along an exact trajectory,

$$
\frac{dH}{dt}
=\sum_i\left[
(-\mathbf F_i)\cdot\frac{\mathbf p_i}{m}
+\frac{\mathbf p_i}{m}\cdot\mathbf F_i
\right]=0.
$$

Kinetic and potential energy can change while their sum stays constant. Elastic collisions with fixed walls also preserve energy.

## 7. Accessible and inaccessible microstates

At fixed total energy $E$, accessible microstates satisfy the box constraint and $H=E$. For any allowed configuration, the momenta must supply $K=E-U\ge0$. Configurations with $U>E$, positions outside the cube, and states with $H\ne E$ are inaccessible.

## 8. Do the particles move if $U=0$?

They can move whenever $\mathbf p_i\ne0$, since $\dot{\mathbf r}_i=\mathbf p_i/m$. If $U$ is identically zero, the particles move at constant velocity between wall collisions. If $U$ is zero only at the current configuration, its gradient can still be nonzero and the particles can accelerate.

## 9. Momentum distribution and variance

In the class thermal sampling at temperature $T$ (with zero mean flow), each Cartesian component $p_\alpha$ is Gaussian because $p_\alpha=mv_\alpha$ and $v_\alpha\sim\mathcal N(0,k_BT/m)$. Thus

$$
\left\langle(p_\alpha-\langle p_\alpha\rangle)^2\right\rangle
=\langle p_\alpha^2\rangle-\langle p_\alpha\rangle^2
=m^2\frac{k_BT}{m}=mk_BT,\qquad \alpha=x,y,z.
$$

For the full vector, $\langle|\mathbf p-\langle\mathbf p\rangle|^2\rangle=3mk_BT$.

[Assignment photo](<WhatsApp Image 2026-11-10 at 5.17.59 PM.jpeg>) · [Lecture 7 position updates](<../../Notes/Lec 7/WhatsApp Image 2026-11-01 at 9.15.58 PM.jpeg>) · [Lecture 7 momentum updates](<../../Notes/Lec 7/WhatsApp Image 2026-11-01 at 9.15.58 page 2 PM.jpeg>)
